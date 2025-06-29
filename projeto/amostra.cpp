#include "amostra.h"
#include <iostream>
#include <fstream>
#include <sstream>

int Amostra::montar_perfil(vector<string> strs, string dna_sequence_file){
    ifstream arquivo(dna_sequence_file);

    if(!arquivo.is_open()){
        cout << "ERRO" << endl;
        return 1;
    }

    string linha;
    getline(arquivo, linha);

    vector<string>::iterator it = strs.begin();

    int resultado;
    for(; it != strs.end(); ++it){
        resultado = contar_sequencia(*it, linha);
        amostra[*it] = resultado;
    }

    return 0;
}

int Amostra::contar_sequencia(string str, string linha){
    size_t pos = 0;
    int maior_ocorrencia = 0;
    
    for(; pos < linha.length();){
        int contador = 0;
        while((linha.substr(pos, str.length())) == str){
            contador++;
            pos += str.length();
        }

        if(contador > maior_ocorrencia){
            maior_ocorrencia = contador;
        }

        if(contador == 0){
            pos++;
        }
    }

    return maior_ocorrencia;
}

void Amostra::exibir_perfil(){
    map<string, int>::iterator it = amostra.begin();

    cout << "Perfil:\n";
    for(; it != amostra.end(); ++it){
        cout << it->first << ": " << it->second << endl;
    }
}

map<string, int> Amostra::getAmostra() {
    return amostra;
}

#include "amostra.h"
#include <iostream>
#include <fstream>
#include <sstream>
#include <windows.h>

const string VERDE = "\033[1;32m";
//const string CIANO = "\033[37;46m";
const string RESET = "\033[0m";

int Amostra::montar_perfil(vector<string> strs, string dna_sequence_file){
    ifstream arquivo(dna_sequence_file);

    if(!arquivo.is_open()){
        cout << "ERRO" << endl;
        return 1;
    }

    string linha;
    getline(arquivo, linha);
    amostra_recebida = linha;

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
    size_t pos_inicio = 0;
    size_t pos_final = 0;
    size_t inicio_maior_ocorrencia = 0;
    size_t final_maior_ocorrencia = 0;
    int maior_ocorrencia = 0;
    
    for(; pos < amostra_recebida.length();){
        int contador = 0;
        int condicao = 0;
        while((amostra_recebida.substr(pos, str.length())) == str){
            if(condicao == 0){
                pos_inicio = pos;
                condicao = 1;
            }

            contador++;
            pos += str.length();
            pos_final = pos;

        }

        if(contador > maior_ocorrencia){
            inicio_maior_ocorrencia = pos_inicio;
            final_maior_ocorrencia = pos_final;
            maior_ocorrencia = contador;
        }

        if(contador == 0){
            pos++;
        }
    }

    amostra_recebida.insert(final_maior_ocorrencia, RESET);
    amostra_recebida.insert(inicio_maior_ocorrencia, VERDE);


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

string Amostra::getAmostraRecebida(){
    return amostra_recebida;
}

#include "base_de_dados.h"
#include <iostream>
#include <fstream>
#include <sstream>


int Base_de_dados::receber_dados(string database_file){
    ifstream arquivo(database_file);

    if(!arquivo.is_open()){
        cout << "ERRO" << endl;
        return 1;
    }

    //Percorre cabeçalho para guardar as strs em uma lista
    string linha;
    getline(arquivo, linha);

    stringstream ss(linha);
    string coluna;
    getline(ss, coluna, ',');
    while (getline(ss, coluna, ',')) {
        strs.push_back(coluna); 
    }

    //Leitura do restante do arquivo
    //Para preencher o mapa com as informações dos perfis 
    while (getline(arquivo, linha)) {
        stringstream ss2(linha);
        string nome;

        // Nome para ser a chave
        getline(ss2, nome, ','); 

        map<string, int> mapa_temp;

        // Para cada coluna do cabeçalho exceto "nome", lê o valor correspondente
        for (size_t i = 0; i < strs.size(); i++) {
            string valor_str;
            getline(ss2, valor_str, ',');
            int valor = stoi(valor_str);
            mapa_temp[strs[i]] = valor;
        }

        perfis[nome] = mapa_temp;
    }

    arquivo.close();         
    return 0;
}

void Base_de_dados::exibir_strs(){
    vector<std::string>::iterator it = strs.begin();
    cout << "STRS GUARDADOS:\n";
    for(; it != strs.end(); ++it) {
        std::cout << *it << std::endl;  
    }
    cout << "\n";
}

void Base_de_dados::exibir_perfis(){
    map<string, map<string, int>>::iterator it = perfis.begin();

    cout << "Perfis:\n";
    for(; it != perfis.end(); ++it){
        cout << it->first << ": {";

        map<string, int>::iterator it_segundo = it->second.begin();
        int num = 1;
        for (; it_segundo != it->second.end(); ++it_segundo) {
            if (num == 0){ 
                std::cout << "; ";
            }    
        cout << it_segundo->first << ":" << it_segundo->second;
        num = 0;
        }

    cout << "}" << endl;
    }
}

vector<string> Base_de_dados::getVector(){
    return strs;
}

string Base_de_dados:: comparar(map<string, int> amostra){
    map<string, map<string, int>>::iterator it= perfis.begin();

    for(; it != perfis.end(); it++){
        string nome = it->first;
        map<string, int> perfil_temp = it->second; 
        bool comparacao = true;

        vector<string>::iterator it_str=strs.begin(); 
        for(; it_str != strs.end(); it_str++ ){
        string str = *it_str;
        if(perfil_temp[str] != amostra[str]){ 
            comparacao = false;
            break;
        }
    }
    if(comparacao==true){
        return nome;
    }
  }
      return "nao encontrou";

}
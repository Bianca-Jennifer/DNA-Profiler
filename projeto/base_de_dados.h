#ifndef BASE_DE_DADOS_H
#define BASE_DE_DADOS_H

#include <string>
#include <vector>
#include <map>
using namespace std;

class Base_de_dados {
    private:
        vector<string> strs;             
        map<string, map<string, int>> perfis; 

    public:
        int receber_dados(string database_file);
        void exibir_strs();
        void exibir_perfis();
        vector<string> getVector();
        string comparar(map<string, int> amostra); //no metodo de comparar, vamos receber o mapa da amostra como paramentro

};

#endif 

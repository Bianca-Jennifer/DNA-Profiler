#ifndef AMOSTRA_H
#define AMOSTRA_H

#include <string>
#include <map>
#include <vector>

using namespace std;

class Amostra{
    private:
        map<string, int> amostra;
        string amostra_recebida;
    public:
        int montar_perfil(vector<string> strs, string arquivo);
        int contar_sequencia(string str, string linha);
        void exibir_perfil();
        map<string, int> getAmostra();
        string getAmostraRecebida();
};

int contar_sequencia(string str, string dna_sequence_file);

#endif
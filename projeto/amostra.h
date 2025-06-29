#ifndef AMOSTRA_H
#define AMOSTRA_H

#include <string>
#include <map>
#include <vector>

using namespace std;

class Amostra{
    private:
        map<string, int> amostra;
    public:
        int montar_perfil(vector<string> strs, string arquivo);
        int contar_sequencia(string str, string linha);
        void exibir_perfil();
        map<string, int> getAmostra();
};

int contar_sequencia(string str, string dna_sequence_file);

#endif
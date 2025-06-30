#ifndef SAIDAS_H
#define SAIDAS_H
#include <string>
#include "amostra.h"

using namespace std;

class Saidas {
    public:
        void exibir_resultado(string resultado, Amostra dna, string database_file, string dna_sequence_file);
};


#endif
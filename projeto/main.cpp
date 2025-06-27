#include <iostream>
#include "base_de_dados.h"
using namespace std;

int main(int argc, char* argv[]) {
    if (argc != 3) {
        cout << "ERRO" << endl;
        return 1;
    }

    string database_file = argv[1];  
    string dna_sequence_file = argv[2];
    

    Base_de_dados teste;
    teste.receber_dados(database_file);
    teste.exibir_strs();
    teste.exibir_perfis();

    return 0;
}

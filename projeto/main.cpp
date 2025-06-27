#include <iostream>
#include "base_de_dados.h"
using namespace std;

int main(int argc, char* argv[]) {
    if (argc != 5) {
        cout << "ERRO" << endl;
        return 1;
    }

    //Guarda os dois arquivos recebidos
    string database_file = argv[2];  
    string dna_sequence_file = argv[4];
    
    //Objeto e chamada de métodos da classe Base_de_dados
    Base_de_dados teste;
    teste.receber_dados(database_file);
    teste.exibir_strs();
    teste.exibir_perfis();

    return 0;
}

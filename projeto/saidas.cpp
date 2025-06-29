#include <iostream>
#include "saidas.h"
#include <string>
#include "amostra.h"
using namespace std;



void Saidas::exibir_resultado(string resultado, Amostra dna) {
    cout << string(160, '=');
    cout << string(70, ' ') << "BEM-VINDO AO C++ DNA PROFILER " << endl;
    cout << string(67, ' ') << "Copyright (C) 2025, BFL" << endl;
    cout << string(160, '=');
    cout << endl;
    cout << endl;

    if (resultado == "nao encontrou") {
        cout << "\033[1;31mDesculpe, nenhum DNA compatível foi encontrado em nossa base de dados.\n\033[0m";
        cout << endl;
    } else {
        cout << "Foi encontrado um DNA compatível em nossa base de dados" << endl;
        cout << "\033[1;34mCompatibilidade de 99.9%: " << resultado << ".\033[0m" << endl;
        cout << endl;
    }

    cout << string(160, '=');
    cout << endl;
    cout << endl;


    cout << dna.getAmostraRecebida() << endl;
}

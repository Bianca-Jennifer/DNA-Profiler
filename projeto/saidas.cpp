#include <iostream>
#include "saidas.h"
#include <string>
#include "amostra.h"
#include <chrono>
#include <thread>

using namespace std;


void Saidas::exibir_resultado(string resultado, Amostra dna, string database_file, string dna_sequence_file) {
    cout << string(160, '=');
    cout << string(70, ' ') << "BEM-VINDO AO C++ DNA PROFILER " << endl;
    cout << string(67, ' ') << "Copyright (C) 2025, BFL" << endl;
    cout << string(160, '=');
    cout << endl;
    cout << endl;

    /* vamos modificar ainda*/
    cout << "Aguarde um momento, estamos carreganto a Base de Dados" << " [" << database_file << " ]";
    for (int i = 0; i < 3; i++) {
        this_thread::sleep_for(std::chrono::milliseconds(400));
        cout << ".";
    }
    cout <<"\033[1;32m [Ok]\033[0m" << endl;

    this_thread::sleep_for(std::chrono::milliseconds(500));

    cout << "Quase pronto! Estamos analisando a Amostra comparando com a Base de Dados" << " [" << dna_sequence_file << " ]";
    for (int i = 0; i < 3; i++) {
        this_thread::sleep_for(std::chrono::milliseconds(400));
        cout << ".";
    }
    cout << "\033[1;32m [Ok]\033[0m" << endl << endl;

    // BARRA DE CARREGAMENTO
    cout << "Carregando... [===========";
    this_thread::sleep_for(std::chrono::milliseconds(500));
    cout << "===========";
    this_thread::sleep_for(std::chrono::milliseconds(500));
    cout << "===================";
    this_thread::sleep_for(std::chrono::milliseconds(500));
    cout << "=============]" << endl;
    this_thread::sleep_for(std::chrono::milliseconds(500));

    this_thread::sleep_for(std::chrono::milliseconds(500));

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

#include <iostream>
#include "saidas.h"
using namespace std;

void Saidas::exibir_resultado(string resultado) {
    if (resultado == "nao encontrou") {
        cout << "no match.\n";
    } else {
        cout << resultado << endl;
    }
}

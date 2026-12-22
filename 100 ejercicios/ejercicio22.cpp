#include <iostream>
using namespace std;

int main() {

    int primer_valor, segundo_valor, numero = 0, auxiliar = 0;

    cin >> primer_valor >> segundo_valor;

    if (primer_valor > segundo_valor) {
        auxiliar = primer_valor;
        primer_valor = segundo_valor;
        segundo_valor = auxiliar;
    }

    numero = primer_valor;

    while (numero <= segundo_valor) {
        if (numero % 2 == 0) {
            cout << numero << endl;
        }
        numero++;
    }

    return 0;
}

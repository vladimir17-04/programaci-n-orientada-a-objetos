#include <iostream>
using namespace std;

int main() {

    int primer_valor, segundo_valor, numero = 0, divisor = 0, auxiliar = 0, cantidad_divisores = 0;

    cin >> primer_valor >> segundo_valor;

    if (primer_valor > segundo_valor) {
        auxiliar = primer_valor;
        primer_valor = segundo_valor;
        segundo_valor = auxiliar;
    }

    numero = primer_valor;

    while (numero <= segundo_valor) {
        divisor = 2;
        cantidad_divisores = 0;

        while (divisor <= numero / 2) {
            if (numero % divisor == 0) {
                cantidad_divisores++;
            }
            divisor++;
        }

        if (numero > 1 && cantidad_divisores == 0) {
            cout << numero << endl;
        }
        numero++;
    }

    return 0;
}

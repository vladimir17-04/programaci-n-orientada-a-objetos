#include <iostream>
#include <cmath>
using namespace std;

int main() {

    int numero, copia_numero = 0, cantidad_digitos = 0, digito = 0, suma_potencias = 0;

    cin >> numero;

    copia_numero = numero;

    while (copia_numero > 0) {
        copia_numero /= 10;
        cantidad_digitos++;
    }

    copia_numero = numero;

    while (copia_numero > 0) {
        digito = copia_numero % 10;
        suma_potencias += round(pow(digito, cantidad_digitos));
        copia_numero /= 10;
    }

    if (suma_potencias == numero) {
        cout << "el numero " << numero << " es de Armstrong" << endl;
    } else {
        cout << "el numero " << numero << " no es de Armstrong" << endl;
    }

    return 0;
}

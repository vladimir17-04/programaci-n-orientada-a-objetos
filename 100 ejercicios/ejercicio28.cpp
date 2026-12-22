#include <iostream>
using namespace std;

int main() {

    long long numero_entero, copia_numero = 0, numero_invertido = 0, digito = 0;

    cin >> numero_entero;

    if (numero_entero < 0) {
        cout << "ingrese de nuevo el numero";
        cin >> numero_entero;
    }

    copia_numero = numero_entero;

    while (copia_numero > 0) {
        digito = copia_numero % 10;
        numero_invertido = numero_invertido * 10 + digito;
        copia_numero /= 10;
    }

    if (numero_entero == numero_invertido) {
        cout << "el numero " << numero_entero << " es capicua" << endl;
    } else {
        cout << "el numero " << numero_entero << " no es capicua" << endl;
    }

    return 0;
}

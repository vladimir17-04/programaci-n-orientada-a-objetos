#include <iostream>
using namespace std;

long long suma_naturales(int numero) {
    if (numero == 0) {
        return 0;
    }

    return numero + suma_naturales(numero - 1);
}

int main() {

    int numero;
    long long resultado = 0;

    cin >> numero;

    if (numero < 0 || numero > 10000) {
        cout << "ingrese de nuevo el numero";
        cin >> numero;
    }

    if (numero >= 0 && numero <= 10000) {
        resultado = suma_naturales(numero);
        cout << "la suma es: " << resultado << endl;
    }

    return 0;
}

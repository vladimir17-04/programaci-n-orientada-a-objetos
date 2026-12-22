#include <iostream>
using namespace std;

int main() {

    long long numero_entero, numero_invertido = 0, digito = 0;

    cin >> numero_entero;

    while (numero_entero != 0) {
        digito = numero_entero % 10;
        numero_invertido = numero_invertido * 10 + digito;
        numero_entero /= 10;
    }

    cout << "el numero invertido es: " << numero_invertido << endl;

    return 0;
}

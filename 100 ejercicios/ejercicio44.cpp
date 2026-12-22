#include <iostream>
using namespace std;

long long factorial(int numero) {
    if (numero <= 1) {
        return 1;
    }

    return numero * factorial(numero - 1);
}

int main() {

    int numero;
    long long resultado = 0;

    cin >> numero;

    if (numero < 0 || numero > 20) {
        cout << "ingrese de nuevo el numero";
        cin >> numero;
    }

    if (numero >= 0 && numero <= 20) {
        resultado = factorial(numero);
        cout << "el factorial es: " << resultado << endl;
    }

    return 0;
}

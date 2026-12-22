#include <iostream>
using namespace std;

long long fibonacci(int numero) {
    if (numero <= 1) {
        return numero;
    }

    return fibonacci(numero - 1) + fibonacci(numero - 2);
}

int main() {

    int numero;
    long long resultado = 0;

    cin >> numero;

    if (numero < 0 || numero > 40) {
        cout << "ingrese de nuevo el numero";
        cin >> numero;
    }

    if (numero >= 0 && numero <= 40) {
        resultado = fibonacci(numero);
        cout << "el termino es: " << resultado << endl;
    }

    return 0;
}

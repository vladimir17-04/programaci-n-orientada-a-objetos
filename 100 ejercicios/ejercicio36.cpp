#include <iostream>
using namespace std;

int main() {

    int numero, divisor = 1, suma_divisores = 0;

    cin >> numero;

    while (divisor <= numero / 2) {
        if (numero % divisor == 0) {
            suma_divisores += divisor;
        }
        divisor++;
    }

    if (numero > 0 && suma_divisores == numero) {
        cout << "el numero " << numero << " es perfecto" << endl;
    } else {
        cout << "el numero " << numero << " no es perfecto" << endl;
    }

    return 0;
}

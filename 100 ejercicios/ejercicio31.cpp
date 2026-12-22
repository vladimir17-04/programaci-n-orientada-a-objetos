#include <iostream>
using namespace std;

int main() {

    int numero, divisor = 2, cantidad_divisores = 0;

    cin >> numero;

    while (divisor <= numero / 2) {
        if (numero % divisor == 0) {
            cantidad_divisores++;
        }
        divisor++;
    }

    if (numero > 1 && cantidad_divisores == 0) {
        cout << "el numero " << numero << " es primo" << endl;
    } else {
        cout << "el numero " << numero << " no es primo" << endl;
    }

    return 0;
}

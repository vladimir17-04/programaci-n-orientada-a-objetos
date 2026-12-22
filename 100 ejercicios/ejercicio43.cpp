#include <iostream>
using namespace std;

bool es_primo(int numero) {
    int divisor = 2;

    if (numero <= 1) {
        return false;
    }

    while (divisor <= numero / 2) {
        if (numero % divisor == 0) {
            return false;
        }
        divisor++;
    }

    return true;
}

int main() {

    int numero;
    bool resultado = false;

    cin >> numero;

    resultado = es_primo(numero);

    if (resultado) {
        cout << "el numero " << numero << " es primo" << endl;
    } else {
        cout << "el numero " << numero << " no es primo" << endl;
    }

    return 0;
}

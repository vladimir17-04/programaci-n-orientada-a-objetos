#include <iostream>
using namespace std;

bool es_par(int numero) {
    return numero % 2 == 0;
}

int main() {

    int numero;
    bool resultado = false;

    cin >> numero;

    resultado = es_par(numero);

    if (resultado) {
        cout << "el numero " << numero << " es par" << endl;
    } else {
        cout << "el numero " << numero << " es impar" << endl;
    }

    return 0;
}

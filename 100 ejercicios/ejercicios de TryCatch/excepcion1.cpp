#include <iostream>
using namespace std;

int main() {

    double primer_numero, segundo_numero, resultado = 0;

    cin >> primer_numero >> segundo_numero;

    try {
        if (segundo_numero == 0) {
            throw "no se puede dividir entre cero";
        }

        resultado = primer_numero / segundo_numero;
        cout << "el resultado es: " << resultado << endl;
    } catch (const char *mensaje) {
        cout << "error: " << mensaje << endl;
    }

    return 0;
}

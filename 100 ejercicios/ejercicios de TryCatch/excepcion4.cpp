#include <iostream>
using namespace std;

int main() {

    double primer_numero, segundo_numero, resultado = 0;
    char operacion;

    cin >> primer_numero >> operacion >> segundo_numero;

    try {
        switch (operacion) {
            case '+':
                resultado = primer_numero + segundo_numero;
                break;
            case '-':
                resultado = primer_numero - segundo_numero;
                break;
            case '*':
                resultado = primer_numero * segundo_numero;
                break;
            case '/':
                if (segundo_numero == 0) {
                    throw "no se puede dividir entre cero";
                }
                resultado = primer_numero / segundo_numero;
                break;
            default:
                throw "operacion no valida";
        }

        cout << "el resultado es: " << resultado << endl;
    } catch (const char *mensaje) {
        cout << "error: " << mensaje << endl;
    }

    return 0;
}

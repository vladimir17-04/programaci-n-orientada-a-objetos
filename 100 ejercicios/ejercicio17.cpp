#include <iostream>
using namespace std;

int main() {

    double primer_numero, segundo_numero, resultado = 0;
    char operacion;

    cin >> primer_numero >> operacion >> segundo_numero;

    if (operacion == '/' && segundo_numero == 0) {
        cout << "ingrese de nuevo el divisor";
        cin >> segundo_numero;
    }

    switch (operacion) {
        case '+':
            resultado = primer_numero + segundo_numero;
            cout << "el resultado es: " << resultado << endl;
            break;
        case '-':
            resultado = primer_numero - segundo_numero;
            cout << "el resultado es: " << resultado << endl;
            break;
        case '*':
            resultado = primer_numero * segundo_numero;
            cout << "el resultado es: " << resultado << endl;
            break;
        case '/':
            if (segundo_numero != 0) {
                resultado = primer_numero / segundo_numero;
                cout << "el resultado es: " << resultado << endl;
            } else {
                cout << "no se puede dividir entre cero" << endl;
            }
            break;
        default:
            cout << "operacion no valida" << endl;
    }

    return 0;
}

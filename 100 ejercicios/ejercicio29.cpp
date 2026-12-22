#include <iostream>
using namespace std;

int main() {

    int cantidad;
    long long termino_actual = 0, termino_siguiente = 1, suma_terminos = 0;

    cin >> cantidad;

    if (cantidad <= 0 || cantidad > 90) {
        cout << "ingrese de nuevo la cantidad";
        cin >> cantidad;
    }

    while (cantidad > 0 && cantidad <= 90) {
        cout << termino_actual << endl;
        suma_terminos = termino_actual + termino_siguiente;
        termino_actual = termino_siguiente;
        termino_siguiente = suma_terminos;
        cantidad--;
    }

    return 0;
}

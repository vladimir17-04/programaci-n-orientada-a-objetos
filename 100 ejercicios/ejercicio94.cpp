#include <iostream>
using namespace std;

int main() {

    int numeros[100], cantidad, valor = 0;
    int *puntero = numeros;

    cin >> cantidad;

    if (cantidad <= 0 || cantidad > 100) {
        cout << "ingrese de nuevo la cantidad";
        cin >> cantidad;
    }

    while (puntero < numeros + cantidad) {
        cin >> *puntero;
        puntero++;
    }

    puntero = numeros;

    while (puntero < numeros + cantidad) {
        valor = *puntero;
        cout << valor << endl;
        puntero++;
    }

    return 0;
}

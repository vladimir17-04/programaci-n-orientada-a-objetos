#include <iostream>
using namespace std;

int main() {

    int cantidad, posicion = 0, valor = 0;

    cin >> cantidad;

    if (cantidad <= 0) {
        cout << "ingrese de nuevo la cantidad";
        cin >> cantidad;
    }

    int *numeros = new int[cantidad];

    while (posicion < cantidad) {
        cin >> numeros[posicion];
        posicion++;
    }

    posicion = 0;

    while (posicion < cantidad) {
        valor = numeros[posicion];
        cout << valor << endl;
        posicion++;
    }

    delete[] numeros;

    return 0;
}

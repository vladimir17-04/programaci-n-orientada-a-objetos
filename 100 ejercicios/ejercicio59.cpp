#include <iostream>
using namespace std;

int main() {

    int numeros[100], cantidad, posicion = 0;

    cin >> cantidad;

    if (cantidad <= 0 || cantidad > 100) {
        cout << "ingrese de nuevo la cantidad";
        cin >> cantidad;
    }

    while (posicion < cantidad) {
        cin >> numeros[posicion];
        posicion++;
    }

    int rotaciones, ultimo = 0;

    cin >> rotaciones;

    if (rotaciones < 0) {
        cout << "ingrese de nuevo las posiciones";
        cin >> rotaciones;
    }

    while (rotaciones > 0) {
        ultimo = numeros[cantidad - 1];
        posicion = cantidad - 1;

        while (posicion > 0) {
            numeros[posicion] = numeros[posicion - 1];
            posicion--;
        }

        numeros[0] = ultimo;
        rotaciones--;
    }

    posicion = 0;

    while (posicion < cantidad) {
        cout << numeros[posicion] << endl;
        posicion++;
    }

    return 0;
}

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

    int pasada = 0, indice = 0, auxiliar = 0;

    while (pasada < cantidad - 1) {
        indice = 0;

        while (indice < cantidad - 1 - pasada) {
            if (numeros[indice] < numeros[indice + 1]) {
                auxiliar = numeros[indice];
                numeros[indice] = numeros[indice + 1];
                numeros[indice + 1] = auxiliar;
            }
            indice++;
        }
        pasada++;
    }

    posicion = 0;

    while (posicion < cantidad && posicion < 10) {
        cout << numeros[posicion] << endl;
        posicion++;
    }

    return 0;
}

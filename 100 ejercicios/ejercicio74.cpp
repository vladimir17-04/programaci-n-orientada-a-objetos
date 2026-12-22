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

    int actual = 0, clave = 0, indice = 0;

    actual = 1;

    while (actual < cantidad) {
        clave = numeros[actual];
        indice = actual - 1;

        while (indice >= 0 && numeros[indice] > clave) {
            numeros[indice + 1] = numeros[indice];
            indice--;
        }

        numeros[indice + 1] = clave;
        actual++;
    }

    posicion = 0;

    while (posicion < cantidad) {
        cout << numeros[posicion] << endl;
        posicion++;
    }

    return 0;
}

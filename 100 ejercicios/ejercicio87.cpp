#include <iostream>
using namespace std;

int main() {

    int numeros[101], cantidad, posicion = 0;

    cin >> cantidad;

    if (cantidad <= 0 || cantidad > 100) {
        cout << "ingrese de nuevo la cantidad";
        cin >> cantidad;
    }

    while (posicion < cantidad) {
        cin >> numeros[posicion];
        posicion++;
    }

    int nuevo;

    cin >> nuevo;

    posicion = cantidad - 1;

    while (posicion >= 0 && numeros[posicion] > nuevo) {
        numeros[posicion + 1] = numeros[posicion];
        posicion--;
    }

    numeros[posicion + 1] = nuevo;
    cantidad++;

    posicion = 0;

    while (posicion < cantidad) {
        cout << numeros[posicion] << endl;
        posicion++;
    }

    return 0;
}

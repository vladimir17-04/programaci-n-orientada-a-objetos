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

    int positivos = 0, negativos = 0, ceros = 0;
    posicion = 0;

    while (posicion < cantidad) {
        if (numeros[posicion] > 0) {
            positivos++;
        } else if (numeros[posicion] < 0) {
            negativos++;
        } else {
            ceros++;
        }
        posicion++;
    }

    cout << "positivos: " << positivos << endl;
    cout << "negativos: " << negativos << endl;
    cout << "ceros: " << ceros << endl;

    return 0;
}

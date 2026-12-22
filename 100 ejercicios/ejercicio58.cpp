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

    int indice = 0, frecuencia = 0;
    bool ya_contado = false;
    posicion = 0;

    while (posicion < cantidad) {
        frecuencia = 0;
        ya_contado = false;
        indice = 0;

        while (indice < cantidad) {
            if (numeros[indice] == numeros[posicion]) {
                if (indice < posicion) {
                    ya_contado = true;
                }
                frecuencia++;
            }
            indice++;
        }

        if (!ya_contado) {
            cout << "el numero " << numeros[posicion] << " aparece " << frecuencia << " veces" << endl;
        }
        posicion++;
    }

    return 0;
}

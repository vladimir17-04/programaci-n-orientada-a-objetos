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

    int unicos[100], total_unicos = 0, indice = 0;
    bool repetido = false;
    posicion = 0;

    while (posicion < cantidad) {
        repetido = false;
        indice = 0;

        while (indice < total_unicos) {
            if (unicos[indice] == numeros[posicion]) {
                repetido = true;
            }
            indice++;
        }

        if (!repetido) {
            unicos[total_unicos] = numeros[posicion];
            total_unicos++;
        }
        posicion++;
    }

    posicion = 0;

    while (posicion < total_unicos) {
        cout << unicos[posicion] << endl;
        posicion++;
    }

    return 0;
}

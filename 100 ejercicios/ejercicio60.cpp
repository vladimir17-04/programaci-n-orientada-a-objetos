#include <iostream>
using namespace std;

int main() {

    int primer_arreglo[100], segundo_arreglo[100], union_arreglos[200];
    int primera_cantidad, segunda_cantidad, posicion = 0, indice = 0, total = 0, numero = 0, total_elementos = 0;
    bool repetido = false;

    cin >> primera_cantidad;

    while (posicion < primera_cantidad) {
        cin >> primer_arreglo[posicion];
        posicion++;
    }

    cin >> segunda_cantidad;
    posicion = 0;

    while (posicion < segunda_cantidad) {
        cin >> segundo_arreglo[posicion];
        posicion++;
    }

    total_elementos = primera_cantidad + segunda_cantidad;
    posicion = 0;

    while (posicion < total_elementos) {
        if (posicion < primera_cantidad) {
            numero = primer_arreglo[posicion];
        } else {
            numero = segundo_arreglo[posicion - primera_cantidad];
        }

        repetido = false;
        indice = 0;

        while (indice < total) {
            if (union_arreglos[indice] == numero) {
                repetido = true;
            }
            indice++;
        }

        if (!repetido) {
            union_arreglos[total] = numero;
            total++;
        }
        posicion++;
    }

    posicion = 0;

    while (posicion < total) {
        cout << union_arreglos[posicion] << endl;
        posicion++;
    }

    return 0;
}

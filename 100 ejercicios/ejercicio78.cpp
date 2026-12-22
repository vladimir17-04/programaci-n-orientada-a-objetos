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

    int burbuja[100], seleccion[100], insercion[100];
    int comparaciones_burbuja = 0, comparaciones_seleccion = 0, comparaciones_insercion = 0;
    int pasada = 0, indice = 0, menor = 0, clave = 0, auxiliar = 0;

    posicion = 0;

    while (posicion < cantidad) {
        burbuja[posicion] = numeros[posicion];
        seleccion[posicion] = numeros[posicion];
        insercion[posicion] = numeros[posicion];
        posicion++;
    }

    while (pasada < cantidad - 1) {
        indice = 0;

        while (indice < cantidad - 1 - pasada) {
            comparaciones_burbuja++;
            if (burbuja[indice] > burbuja[indice + 1]) {
                auxiliar = burbuja[indice];
                burbuja[indice] = burbuja[indice + 1];
                burbuja[indice + 1] = auxiliar;
            }
            indice++;
        }
        pasada++;
    }

    pasada = 0;

    while (pasada < cantidad - 1) {
        menor = pasada;
        indice = pasada + 1;

        while (indice < cantidad) {
            comparaciones_seleccion++;
            if (seleccion[indice] < seleccion[menor]) {
                menor = indice;
            }
            indice++;
        }

        auxiliar = seleccion[pasada];
        seleccion[pasada] = seleccion[menor];
        seleccion[menor] = auxiliar;
        pasada++;
    }

    pasada = 1;

    while (pasada < cantidad) {
        clave = insercion[pasada];
        indice = pasada - 1;

        while (indice >= 0) {
            comparaciones_insercion++;
            if (insercion[indice] <= clave) {
                break;
            }
            insercion[indice + 1] = insercion[indice];
            indice--;
        }

        insercion[indice + 1] = clave;
        pasada++;
    }

    cout << "comparaciones burbuja: " << comparaciones_burbuja << endl;
    cout << "comparaciones seleccion: " << comparaciones_seleccion << endl;
    cout << "comparaciones insercion: " << comparaciones_insercion << endl;

    return 0;
}

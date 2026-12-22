#include <iostream>
using namespace std;

void ordenar_rapido(int numeros[], int inicio, int fin) {
    int pivote = 0, menor = 0, indice = 0, auxiliar = 0;

    if (inicio >= fin) {
        return;
    }

    pivote = numeros[fin];
    menor = inicio;
    indice = inicio;

    while (indice < fin) {
        if (numeros[indice] < pivote) {
            auxiliar = numeros[menor];
            numeros[menor] = numeros[indice];
            numeros[indice] = auxiliar;
            menor++;
        }
        indice++;
    }

    numeros[fin] = numeros[menor];
    numeros[menor] = pivote;

    ordenar_rapido(numeros, inicio, menor - 1);
    ordenar_rapido(numeros, menor + 1, fin);
}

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

    ordenar_rapido(numeros, 0, cantidad - 1);

    posicion = 0;

    while (posicion < cantidad) {
        cout << numeros[posicion] << endl;
        posicion++;
    }

    return 0;
}

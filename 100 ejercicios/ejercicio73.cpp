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

    int inicio = 0, indice = 0, menor = 0, auxiliar = 0;

    while (inicio < cantidad - 1) {
        menor = inicio;
        indice = inicio + 1;

        while (indice < cantidad) {
            if (numeros[indice] < numeros[menor]) {
                menor = indice;
            }
            indice++;
        }

        auxiliar = numeros[inicio];
        numeros[inicio] = numeros[menor];
        numeros[menor] = auxiliar;
        inicio++;
    }

    posicion = 0;

    while (posicion < cantidad) {
        cout << numeros[posicion] << endl;
        posicion++;
    }

    return 0;
}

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

    int inicio = 0, fin = cantidad - 1, auxiliar = 0;

    while (inicio < fin) {
        auxiliar = numeros[inicio];
        numeros[inicio] = numeros[fin];
        numeros[fin] = auxiliar;
        inicio++;
        fin--;
    }

    posicion = 0;

    while (posicion < cantidad) {
        cout << numeros[posicion] << endl;
        posicion++;
    }

    return 0;
}

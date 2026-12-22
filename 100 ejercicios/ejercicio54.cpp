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

    int mayor = numeros[0], menor = numeros[0];
    posicion = 1;

    while (posicion < cantidad) {
        if (numeros[posicion] > mayor) {
            mayor = numeros[posicion];
        }
        if (numeros[posicion] < menor) {
            menor = numeros[posicion];
        }
        posicion++;
    }

    cout << "el mayor es: " << mayor << endl;
    cout << "el menor es: " << menor << endl;

    return 0;
}

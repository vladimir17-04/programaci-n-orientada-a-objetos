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

    int suma = 0;
    posicion = 0;

    while (posicion < cantidad) {
        suma += numeros[posicion];
        posicion++;
    }

    cout << "la suma es: " << suma << endl;

    return 0;
}

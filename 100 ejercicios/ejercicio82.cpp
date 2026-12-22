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

    int buscado, lugar = 0, total = 0;
    posicion = 0;

    cin >> buscado;

    while (posicion < cantidad) {
        if (numeros[posicion] == buscado) {
            lugar = posicion + 1;
            cout << "encontrado en la posicion: " << lugar << endl;
            total++;
        }
        posicion++;
    }

    if (total == 0) {
        cout << "numero no encontrado" << endl;
    }

    return 0;
}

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

    int buscado, encontrado = -1, lugar = 0;
    posicion = 0;

    cin >> buscado;

    while (posicion < cantidad && encontrado == -1) {
        if (numeros[posicion] == buscado) {
            encontrado = posicion;
        }
        posicion++;
    }

    if (encontrado == -1) {
        cout << "numero no encontrado" << endl;
    } else {
        lugar = encontrado + 1;
        cout << "encontrado en la posicion: " << lugar << endl;
    }

    return 0;
}

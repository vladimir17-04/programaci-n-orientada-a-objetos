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

    int buscado, inicio = 0, fin = cantidad - 1, medio = 0, encontrado = -1, lugar = 0;

    cin >> buscado;

    while (inicio <= fin) {
        medio = (inicio + fin) / 2;

        if (numeros[medio] == buscado) {
            encontrado = medio;
            inicio = medio + 1;
        } else if (numeros[medio] < buscado) {
            inicio = medio + 1;
        } else {
            fin = medio - 1;
        }
    }

    if (encontrado == -1) {
        cout << "numero no encontrado" << endl;
    } else {
        lugar = encontrado + 1;
        cout << "encontrado en la posicion: " << lugar << endl;
    }

    return 0;
}

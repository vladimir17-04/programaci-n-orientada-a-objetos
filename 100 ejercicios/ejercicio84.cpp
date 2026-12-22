#include <iostream>
using namespace std;

int buscar(int numeros[], int inicio, int fin, int buscado) {
    int medio = 0;

    if (inicio > fin) {
        return -1;
    }

    medio = (inicio + fin) / 2;

    if (numeros[medio] == buscado) {
        return medio;
    }

    if (numeros[medio] < buscado) {
        return buscar(numeros, medio + 1, fin, buscado);
    }

    return buscar(numeros, inicio, medio - 1, buscado);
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

    int buscado, encontrado = -1, lugar = 0;

    cin >> buscado;

    encontrado = buscar(numeros, 0, cantidad - 1, buscado);

    if (encontrado == -1) {
        cout << "numero no encontrado" << endl;
    } else {
        lugar = encontrado + 1;
        cout << "encontrado en la posicion: " << lugar << endl;
    }

    return 0;
}

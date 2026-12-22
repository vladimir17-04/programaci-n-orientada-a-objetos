#include <iostream>
using namespace std;

int main() {

    int capacidad, nueva_capacidad, posicion = 0, valor = 0;

    cin >> capacidad;

    if (capacidad <= 0) {
        cout << "ingrese de nuevo la capacidad";
        cin >> capacidad;
    }

    int *numeros = new int[capacidad];

    while (posicion < capacidad) {
        cin >> numeros[posicion];
        posicion++;
    }

    cin >> nueva_capacidad;

    if (nueva_capacidad <= capacidad) {
        cout << "ingrese de nuevo la capacidad";
        cin >> nueva_capacidad;
    }

    if (nueva_capacidad > capacidad) {
        int *ampliado = new int[nueva_capacidad];
        posicion = 0;

        while (posicion < capacidad) {
            ampliado[posicion] = numeros[posicion];
            posicion++;
        }

        while (posicion < nueva_capacidad) {
            cin >> ampliado[posicion];
            posicion++;
        }

        delete[] numeros;
        numeros = ampliado;
        capacidad = nueva_capacidad;
    }

    posicion = 0;

    while (posicion < capacidad) {
        valor = numeros[posicion];
        cout << valor << endl;
        posicion++;
    }

    delete[] numeros;

    return 0;
}

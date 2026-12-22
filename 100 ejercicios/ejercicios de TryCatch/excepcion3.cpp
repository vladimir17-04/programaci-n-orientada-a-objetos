#include <iostream>
using namespace std;

int main() {

    int numeros[5] = {10, 20, 30, 40, 50};
    int posicion, elemento = 0;

    cin >> posicion;

    try {
        if (posicion < 0 || posicion > 4) {
            throw "la posicion esta fuera del rango";
        }

        elemento = numeros[posicion];
        cout << "el elemento es: " << elemento << endl;
    } catch (const char *mensaje) {
        cout << "error: " << mensaje << endl;
    }

    return 0;
}

#include <iostream>
using namespace std;

int main() {

    int matriz[20][20], transpuesta[20][20], filas, columnas, fila = 0, columna = 0;

    cin >> filas >> columnas;

    fila = 0;

    while (fila < filas) {
        columna = 0;

        while (columna < columnas) {
            cin >> matriz[fila][columna];
            columna++;
        }
        fila++;
    }

    fila = 0;

    while (fila < filas) {
        columna = 0;

        while (columna < columnas) {
            transpuesta[columna][fila] = matriz[fila][columna];
            columna++;
        }
        fila++;
    }

    fila = 0;

    while (fila < columnas) {
        columna = 0;

        while (columna < filas) {
            cout << transpuesta[fila][columna] << " ";
            columna++;
        }
        cout << endl;
        fila++;
    }

    return 0;
}

#include <iostream>
using namespace std;

int main() {

    int primera[20][20], segunda[20][20], resultado[20][20], filas, columnas, fila = 0, columna = 0;

    cin >> filas >> columnas;

    fila = 0;

    while (fila < filas) {
        columna = 0;

        while (columna < columnas) {
            cin >> primera[fila][columna];
            columna++;
        }
        fila++;
    }

    fila = 0;

    while (fila < filas) {
        columna = 0;

        while (columna < columnas) {
            cin >> segunda[fila][columna];
            columna++;
        }
        fila++;
    }

    fila = 0;

    while (fila < filas) {
        columna = 0;

        while (columna < columnas) {
            resultado[fila][columna] = primera[fila][columna] - segunda[fila][columna];
            columna++;
        }
        fila++;
    }

    fila = 0;

    while (fila < filas) {
        columna = 0;

        while (columna < columnas) {
            cout << resultado[fila][columna] << " ";
            columna++;
        }
        cout << endl;
        fila++;
    }

    return 0;
}

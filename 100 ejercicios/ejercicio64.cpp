#include <iostream>
using namespace std;

int main() {

    int matriz[20][20], filas, columnas, escalar, fila = 0, columna = 0;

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

    cin >> escalar;

    fila = 0;

    while (fila < filas) {
        columna = 0;

        while (columna < columnas) {
            matriz[fila][columna] *= escalar;
            columna++;
        }
        fila++;
    }

    fila = 0;

    while (fila < filas) {
        columna = 0;

        while (columna < columnas) {
            cout << matriz[fila][columna] << " ";
            columna++;
        }
        cout << endl;
        fila++;
    }

    return 0;
}

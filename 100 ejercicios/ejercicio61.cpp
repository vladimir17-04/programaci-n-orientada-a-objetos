#include <iostream>
using namespace std;

int main() {

    int matriz[20][20], filas, columnas, fila = 0, columna = 0;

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
            cout << matriz[fila][columna] << " ";
            columna++;
        }
        cout << endl;
        fila++;
    }

    return 0;
}

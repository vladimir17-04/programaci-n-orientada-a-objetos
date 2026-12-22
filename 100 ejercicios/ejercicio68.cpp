#include <iostream>
using namespace std;

int main() {

    int matriz[20][20], orden, fila = 0, columna = 0;
    bool es_identidad = true;

    cin >> orden;

    fila = 0;

    while (fila < orden) {
        columna = 0;

        while (columna < orden) {
            cin >> matriz[fila][columna];
            columna++;
        }
        fila++;
    }

    fila = 0;

    while (fila < orden) {
        columna = 0;

        while (columna < orden) {
            if (fila == columna && matriz[fila][columna] != 1) {
                es_identidad = false;
            }
            if (fila != columna && matriz[fila][columna] != 0) {
                es_identidad = false;
            }
            columna++;
        }
        fila++;
    }

    if (es_identidad) {
        cout << "es una matriz identidad" << endl;
    } else {
        cout << "no es una matriz identidad" << endl;
    }

    return 0;
}

#include <iostream>
using namespace std;

int main() {

    int matriz[20][20], orden, fila = 0, columna = 0;
    bool es_simetrica = true;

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
            if (matriz[fila][columna] != matriz[columna][fila]) {
                es_simetrica = false;
            }
            columna++;
        }
        fila++;
    }

    if (es_simetrica) {
        cout << "la matriz es simetrica" << endl;
    } else {
        cout << "la matriz no es simetrica" << endl;
    }

    return 0;
}

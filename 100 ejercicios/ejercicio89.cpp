#include <iostream>
using namespace std;

int main() {

    int matriz[20][20], filas, columnas, buscado, fila = 0, columna = 0;

    cin >> filas >> columnas;

    while (fila < filas) {
        columna = 0;

        while (columna < columnas) {
            cin >> matriz[fila][columna];
            columna++;
        }
        fila++;
    }

    cin >> buscado;

    int numero_fila = 0, numero_columna = 0;
    bool encontrado = false;
    fila = 0;
    columna = columnas - 1;

    while (fila < filas && columna >= 0 && !encontrado) {
        if (matriz[fila][columna] == buscado) {
            encontrado = true;
        } else if (matriz[fila][columna] > buscado) {
            columna--;
        } else {
            fila++;
        }
    }

    if (encontrado) {
        numero_fila = fila + 1;
        numero_columna = columna + 1;
        cout << "fila " << numero_fila << " columna " << numero_columna << endl;
    } else {
        cout << "numero no encontrado" << endl;
    }

    return 0;
}

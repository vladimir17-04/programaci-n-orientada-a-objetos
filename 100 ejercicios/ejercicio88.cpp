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

    int total = 0, numero_fila = 0, numero_columna = 0;
    fila = 0;

    while (fila < filas) {
        columna = 0;

        while (columna < columnas) {
            if (matriz[fila][columna] == buscado) {
                numero_fila = fila + 1;
                numero_columna = columna + 1;
                cout << "fila " << numero_fila << " columna " << numero_columna << endl;
                total++;
            }
            columna++;
        }
        fila++;
    }

    if (total == 0) {
        cout << "numero no encontrado" << endl;
    }

    return 0;
}

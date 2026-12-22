#include <iostream>
using namespace std;

int main() {

    int filas, columnas, fila = 0, columna = 0, valor = 0;

    cin >> filas >> columnas;

    if (filas <= 0 || columnas <= 0) {
        cout << "ingrese de nuevo las dimensiones";
        cin >> filas >> columnas;
    }

    int **matriz = new int*[filas];

    while (fila < filas) {
        matriz[fila] = new int[columnas];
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
            valor = matriz[fila][columna];
            cout << valor << " ";
            columna++;
        }
        cout << endl;
        delete[] matriz[fila];
        fila++;
    }

    delete[] matriz;

    return 0;
}

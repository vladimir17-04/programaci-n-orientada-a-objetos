#include <iostream>
using namespace std;

int main() {

    int primera[20][20], segunda[20][20], resultado[20][20] = {0};
    int filas, columnas, filas_segunda, columnas_segunda, fila = 0, columna = 0, indice = 0;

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

    cin >> filas_segunda >> columnas_segunda;

    if (columnas != filas_segunda) {
        cout << "no se pueden multiplicar las matrices" << endl;
        return 0;
    }

    fila = 0;

    while (fila < filas_segunda) {
        columna = 0;

        while (columna < columnas_segunda) {
            cin >> segunda[fila][columna];
            columna++;
        }
        fila++;
    }

    fila = 0;

    while (fila < filas) {
        columna = 0;

        while (columna < columnas_segunda) {
            indice = 0;

            while (indice < columnas) {
                resultado[fila][columna] += primera[fila][indice] * segunda[indice][columna];
                indice++;
            }
            columna++;
        }
        fila++;
    }

    fila = 0;

    while (fila < filas) {
        columna = 0;

        while (columna < columnas_segunda) {
            cout << resultado[fila][columna] << " ";
            columna++;
        }
        cout << endl;
        fila++;
    }

    return 0;
}

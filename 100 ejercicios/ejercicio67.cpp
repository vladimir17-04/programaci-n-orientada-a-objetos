#include <iostream>
using namespace std;

int main() {

    int matriz[20][20], orden, suma = 0, fila = 0, columna = 0;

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
        suma += matriz[fila][orden - 1 - fila];
        fila++;
    }

    cout << "la suma de la diagonal secundaria es: " << suma << endl;

    return 0;
}

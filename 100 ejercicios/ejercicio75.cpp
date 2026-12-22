#include <iostream>
using namespace std;

int main() {

    int numeros[100], cantidad, posicion = 0;

    cin >> cantidad;

    if (cantidad <= 0 || cantidad > 100) {
        cout << "ingrese de nuevo la cantidad";
        cin >> cantidad;
    }

    while (posicion < cantidad) {
        cin >> numeros[posicion];
        posicion++;
    }

    int salto = 0, actual = 0, clave = 0, indice = 0;

    salto = cantidad / 2;

    while (salto > 0) {
        actual = salto;

        while (actual < cantidad) {
            clave = numeros[actual];
            indice = actual;

            while (indice >= salto && numeros[indice - salto] > clave) {
                numeros[indice] = numeros[indice - salto];
                indice -= salto;
            }

            numeros[indice] = clave;
            actual++;
        }

        salto /= 2;
    }

    posicion = 0;

    while (posicion < cantidad) {
        cout << numeros[posicion] << endl;
        posicion++;
    }

    return 0;
}

#include <iostream>
using namespace std;

int main() {

    int numeros[100], cantidad;
    int *puntero = numeros;

    cin >> cantidad;

    if (cantidad <= 0 || cantidad > 100) {
        cout << "ingrese de nuevo la cantidad";
        cin >> cantidad;
    }

    while (puntero < numeros + cantidad) {
        cin >> *puntero;
        puntero++;
    }

    puntero = numeros;

    int suma = 0;

    while (puntero < numeros + cantidad) {
        suma += *puntero;
        puntero++;
    }

    cout << "la suma es: " << suma << endl;

    return 0;
}

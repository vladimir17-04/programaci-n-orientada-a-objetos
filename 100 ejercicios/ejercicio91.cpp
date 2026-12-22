#include <iostream>
using namespace std;

int main() {

    int numero, valor = 0;
    int *puntero = &numero;

    cin >> numero;

    valor = *puntero;

    cout << "el valor es: " << valor << endl;
    cout << "la direccion es: " << puntero << endl;

    return 0;
}

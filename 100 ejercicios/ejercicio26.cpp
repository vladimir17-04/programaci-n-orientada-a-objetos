#include <iostream>
using namespace std;

int main() {

    long long numero_entero;
    int cantidad_de_digitos = 0;

    cin >> numero_entero;

    do {
        numero_entero /= 10;
        cantidad_de_digitos++;
    } while (numero_entero != 0);

    cout << "la cantidad de digitos es: " << cantidad_de_digitos << endl;

    return 0;
}

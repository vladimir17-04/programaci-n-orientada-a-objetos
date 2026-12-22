#include <iostream>
using namespace std;

int main() {

    int numero, multiplicador = 1, producto = 0;

    cin >> numero;

    while (multiplicador <= 12) {
        producto = numero * multiplicador;
        cout << numero << " x " << multiplicador << " = " << producto << endl;
        multiplicador++;
    }

    return 0;
}

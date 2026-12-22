#include <iostream>
using namespace std;

int main() {

    int cantidad;
    long long numero = 1, suma_total = 0;

    cin >> cantidad;

    if (cantidad <= 0) {
        cout << "ingrese de nuevo el numero";
        cin >> cantidad;
    }

    while (numero <= cantidad) {
        suma_total += numero;
        numero++;
    }

    cout << "la suma es: " << suma_total << endl;

    return 0;
}

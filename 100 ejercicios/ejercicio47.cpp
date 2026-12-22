#include <iostream>
using namespace std;

double potencia(double base, int exponente) {
    if (exponente == 0) {
        return 1;
    }

    return base * potencia(base, exponente - 1);
}

int main() {

    double base, resultado = 0;
    int exponente;

    cin >> base >> exponente;

    if (exponente < 0) {
        cout << "ingrese de nuevo el exponente";
        cin >> exponente;
    }

    if (exponente >= 0) {
        resultado = potencia(base, exponente);
        cout << "la potencia es: " << resultado << endl;
    }

    return 0;
}

#include <iostream>
using namespace std;

int main() {

    double saldo_disponible, monto_retiro, saldo_restante = 0;

    cin >> saldo_disponible >> monto_retiro;

    if (monto_retiro <= 0) {
        cout << "ingrese de nuevo el monto";
        cin >> monto_retiro;
    }

    if (monto_retiro <= 0) {
        cout << "monto no valido" << endl;
    } else if (monto_retiro > saldo_disponible) {
        cout << "saldo insuficiente" << endl;
    } else {
        saldo_restante = saldo_disponible - monto_retiro;
        cout << "el saldo restante es: " << saldo_restante << endl;
    }

    return 0;
}

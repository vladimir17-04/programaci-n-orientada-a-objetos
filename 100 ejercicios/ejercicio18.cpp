#include <iostream>
using namespace std;

int main() {

    double importe, porcentaje = 0, descuento = 0, total_a_pagar = 0;

    cin >> importe;

    if (importe <= 0) {
        cout << "ingrese de nuevo el importe";
        cin >> importe;
    }

    if (importe < 100) {
        porcentaje = 5;
    } else if (importe < 500) {
        porcentaje = 10;
    } else {
        porcentaje = 15;
    }

    descuento = importe * porcentaje / 100;
    total_a_pagar = importe - descuento;

    cout << "el descuento es: " << descuento << endl;
    cout << "el total a pagar es: " << total_a_pagar << endl;

    return 0;
}

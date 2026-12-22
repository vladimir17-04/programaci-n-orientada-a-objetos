#include <iostream>
using namespace std;

int main() {

    int primer_numero, segundo_numero, dividendo = 0, divisor = 0, residuo = 0, mcm = 0;

    cin >> primer_numero >> segundo_numero;

    if (primer_numero <= 0 || segundo_numero <= 0) {
        cout << "ingrese de nuevo los numeros";
        cin >> primer_numero >> segundo_numero;
    }

    dividendo = primer_numero;
    divisor = segundo_numero;

    while (divisor != 0) {
        residuo = dividendo % divisor;
        dividendo = divisor;
        divisor = residuo;
    }

    mcm = primer_numero / dividendo * segundo_numero;

    cout << "el MCM es: " << mcm << endl;

    return 0;
}

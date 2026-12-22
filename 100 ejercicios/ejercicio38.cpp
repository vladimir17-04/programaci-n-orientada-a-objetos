#include <iostream>
using namespace std;

int main() {

    int primer_numero, segundo_numero, residuo = 0;

    cin >> primer_numero >> segundo_numero;

    while (segundo_numero != 0) {
        residuo = primer_numero % segundo_numero;
        primer_numero = segundo_numero;
        segundo_numero = residuo;
    }

    cout << "el MCD es: " << primer_numero << endl;

    return 0;
}

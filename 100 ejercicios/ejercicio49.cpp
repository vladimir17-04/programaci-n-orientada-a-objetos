#include <iostream>
using namespace std;

int mcd(int primer_numero, int segundo_numero) {
    if (segundo_numero == 0) {
        return primer_numero;
    }

    return mcd(segundo_numero, primer_numero % segundo_numero);
}

int main() {

    int primer_numero, segundo_numero, resultado = 0;

    cin >> primer_numero >> segundo_numero;

    resultado = mcd(primer_numero, segundo_numero);

    cout << "el MCD es: " << resultado << endl;

    return 0;
}

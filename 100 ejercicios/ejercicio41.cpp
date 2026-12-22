#include <iostream>
using namespace std;

int sumar(int primer_numero, int segundo_numero) {
    int suma = primer_numero + segundo_numero;
    return suma;
}

int main() {

    int primer_numero, segundo_numero, resultado = 0;

    cin >> primer_numero >> segundo_numero;

    resultado = sumar(primer_numero, segundo_numero);

    cout << "la suma es: " << resultado << endl;

    return 0;
}

#include <iostream>
using namespace std;

void intercambiar(int *primero, int *segundo) {
    int auxiliar = *primero;
    *primero = *segundo;
    *segundo = auxiliar;
}

int main() {

    int primer_numero, segundo_numero;

    cin >> primer_numero >> segundo_numero;

    intercambiar(&primer_numero, &segundo_numero);

    cout << "primer numero: " << primer_numero << endl;
    cout << "segundo numero: " << segundo_numero << endl;

    return 0;
}

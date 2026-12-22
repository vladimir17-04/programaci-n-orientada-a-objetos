#include <iostream>
using namespace std;

void modificar(int *puntero, int nuevo_valor) {
    *puntero = nuevo_valor;
}

int main() {

    int numero, nuevo_valor;

    cin >> numero >> nuevo_valor;

    modificar(&numero, nuevo_valor);

    cout << "el nuevo valor es: " << numero << endl;

    return 0;
}

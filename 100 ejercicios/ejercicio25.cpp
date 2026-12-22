#include <iostream>
using namespace std;

int main() {

    int numero, contador = 1;
    long long factorial = 1;

    cin >> numero;

    if (numero < 0 || numero > 20) {
        cout << "ingrese de nuevo el numero";
        cin >> numero;
    }

    if (numero < 0 || numero > 20) {
        cout << "numero no valido" << endl;
    } else {
        while (contador <= numero) {
            factorial *= contador;
            contador++;
        }
        cout << "el factorial es: " << factorial << endl;
    }

    return 0;
}

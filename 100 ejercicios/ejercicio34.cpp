#include <iostream>
using namespace std;

int main() {

    int limite, numero = 2, divisor = 0, cantidad_divisores = 0, primo_anterior = 0;

    cin >> limite;

    while (numero <= limite) {
        divisor = 2;
        cantidad_divisores = 0;

        while (divisor <= numero / 2) {
            if (numero % divisor == 0) {
                cantidad_divisores++;
            }
            divisor++;
        }

        if (cantidad_divisores == 0) {
            if (numero - primo_anterior == 2) {
                cout << primo_anterior << " y " << numero << endl;
            }
            primo_anterior = numero;
        }
        numero++;
    }

    return 0;
}

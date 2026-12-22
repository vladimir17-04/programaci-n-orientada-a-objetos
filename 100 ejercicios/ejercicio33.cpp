#include <iostream>
using namespace std;

int main() {

    int limite, numero = 2, divisor = 0, cantidad_divisores = 0, cantidad_primos = 0;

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
            cantidad_primos++;
        }
        numero++;
    }

    cout << "la cantidad de primos es: " << cantidad_primos << endl;

    return 0;
}

#include <iostream>
using namespace std;

int main() {

    int primer_numero, segundo_numero, divisor = 1, primera_suma = 0, segunda_suma = 0;

    cin >> primer_numero >> segundo_numero;

    while (divisor <= primer_numero / 2) {
        if (primer_numero % divisor == 0) {
            primera_suma += divisor;
        }
        divisor++;
    }

    divisor = 1;

    while (divisor <= segundo_numero / 2) {
        if (segundo_numero % divisor == 0) {
            segunda_suma += divisor;
        }
        divisor++;
    }

    if (primer_numero != segundo_numero && primera_suma == segundo_numero && segunda_suma == primer_numero) {
        cout << "los numeros son amigos" << endl;
    } else {
        cout << "los numeros no son amigos" << endl;
    }

    return 0;
}

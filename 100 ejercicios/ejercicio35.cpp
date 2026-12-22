#include <iostream>
using namespace std;

int main() {

    int numero, factor = 2;

    cin >> numero;

    if (numero <= 1) {
        cout << "ingrese de nuevo el numero";
        cin >> numero;
    }

    while (numero > 1) {
        if (numero % factor == 0) {
            cout << factor << endl;
            numero /= factor;
        } else {
            factor++;
        }
    }

    return 0;
}

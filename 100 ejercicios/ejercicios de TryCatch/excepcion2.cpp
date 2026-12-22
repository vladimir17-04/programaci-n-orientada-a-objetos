#include <iostream>
using namespace std;

int main() {

    int edad;

    cin >> edad;

    try {
        if (edad < 0) {
            throw "la edad no puede ser negativa";
        }

        cout << "la edad ingresada es: " << edad << endl;
    } catch (const char *mensaje) {
        cout << "error: " << mensaje << endl;
    }

    return 0;
}

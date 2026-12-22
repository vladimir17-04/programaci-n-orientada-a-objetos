#include <iostream>
using namespace std;

int main() {

    int numero_secreto = 0, intento = 0;

    numero_secreto = 57;

    while (intento != numero_secreto) {
        cout << "adivine el numero del 1 al 100: ";
        cin >> intento;

        if (!cin) {
            break;
        }

        if (intento < numero_secreto) {
            cout << "el numero es mayor" << endl;
        } else if (intento > numero_secreto) {
            cout << "el numero es menor" << endl;
        } else {
            cout << "adivinaste, el numero era " << numero_secreto << endl;
        }
    }

    return 0;
}

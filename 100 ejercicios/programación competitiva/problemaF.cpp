#include <iostream>
using namespace std;

int main() {

    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int cantidad, racha = 0, mayor_racha = 0;
    char resultado;

    cin >> cantidad;

    while (cantidad--) {
        cin >> resultado;

        if (resultado == 'V') {
            racha++;
        } else {
            racha = 0;
        }

        if (racha > mayor_racha) {
            mayor_racha = racha;
        }
    }

    cout << mayor_racha << endl;

    return 0;
}

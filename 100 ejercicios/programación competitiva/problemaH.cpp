#include <iostream>
using namespace std;

int main() {

    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int llegada, cantidad, horario, espera = -1;

    cin >> llegada >> cantidad;

    while (cantidad--) {
        cin >> horario;

        if (espera == -1 && horario >= llegada) {
            espera = horario - llegada;
        }
    }

    cout << espera << endl;

    return 0;
}

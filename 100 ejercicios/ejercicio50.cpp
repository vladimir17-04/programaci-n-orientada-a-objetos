#include <iostream>
using namespace std;

void hanoi(int discos, char origen, char auxiliar, char destino) {
    if (discos == 0) {
        return;
    }

    hanoi(discos - 1, origen, destino, auxiliar);
    cout << "mover disco " << discos << " de " << origen << " a " << destino << endl;
    hanoi(discos - 1, auxiliar, origen, destino);
}

int main() {

    int cantidad_discos;

    cin >> cantidad_discos;

    if (cantidad_discos <= 0) {
        cout << "ingrese de nuevo la cantidad";
        cin >> cantidad_discos;
    }

    if (cantidad_discos > 0) {
        hanoi(cantidad_discos, 'A', 'B', 'C');
    }

    return 0;
}

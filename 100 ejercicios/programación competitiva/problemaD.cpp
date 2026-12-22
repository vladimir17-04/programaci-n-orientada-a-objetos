#include <iostream>
using namespace std;

int remitente[100001];
int recibidos[100001];

int main() {

    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int personas, pulsaciones, persona, destino = 0, posicion = 1, cantidad = 0;

    cin >> personas >> pulsaciones;

    while (pulsaciones--) {
        cin >> persona;

        if (remitente[persona] != 0) {
            destino = remitente[persona];
        } else if (persona == personas) {
            destino = 1;
        } else {
            destino = persona + 1;
        }

        recibidos[destino]++;
        remitente[destino] = persona;
    }

    while (posicion <= personas) {
        cantidad = recibidos[posicion];
        cout << cantidad << " ";
        posicion++;
    }

    cout << endl;

    return 0;
}

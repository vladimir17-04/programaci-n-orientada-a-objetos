#include <iostream>
using namespace std;

int padre[100001];

int buscar(int nodo) {
    while (padre[nodo] != nodo) {
        padre[nodo] = padre[padre[nodo]];
        nodo = padre[nodo];
    }

    return nodo;
}

int main() {

    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int laboratorios, conexiones, primero, segundo, raiz_primero = 0, raiz_segundo = 0, redes = 0, nodo = 1;

    cin >> laboratorios >> conexiones;

    while (nodo <= laboratorios) {
        padre[nodo] = nodo;
        nodo++;
    }

    redes = laboratorios;

    while (conexiones--) {
        cin >> primero >> segundo;

        raiz_primero = buscar(primero);
        raiz_segundo = buscar(segundo);

        if (raiz_primero != raiz_segundo) {
            padre[raiz_primero] = raiz_segundo;
            redes--;
        }
    }

    cout << redes << endl;

    return 0;
}

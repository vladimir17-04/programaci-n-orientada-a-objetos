#include <iostream>
using namespace std;

int memes[100000];
int temporal[100000];

void ordenar(int inicio, int fin) {
    int medio = 0, izquierda = 0, derecha = 0, indice = 0;

    if (inicio >= fin) {
        return;
    }

    medio = (inicio + fin) / 2;

    ordenar(inicio, medio);
    ordenar(medio + 1, fin);

    izquierda = inicio;
    derecha = medio + 1;
    indice = inicio;

    while (indice <= fin) {
        if (derecha > fin || (izquierda <= medio && memes[izquierda] <= memes[derecha])) {
            temporal[indice] = memes[izquierda];
            izquierda++;
        } else {
            temporal[indice] = memes[derecha];
            derecha++;
        }
        indice++;
    }

    indice = inicio;

    while (indice <= fin) {
        memes[indice] = temporal[indice];
        indice++;
    }
}

int main() {

    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int cantidad, posicion = 0, frecuencia = 0, mayor_frecuencia = 0, popular = 0;

    cin >> cantidad;

    while (posicion < cantidad) {
        cin >> memes[posicion];
        posicion++;
    }

    ordenar(0, cantidad - 1);

    posicion = 0;

    while (posicion < cantidad) {
        if (posicion > 0 && memes[posicion] == memes[posicion - 1]) {
            frecuencia++;
        } else {
            frecuencia = 1;
        }

        if (frecuencia > mayor_frecuencia) {
            mayor_frecuencia = frecuencia;
            popular = memes[posicion];
        }
        posicion++;
    }

    cout << popular << endl;

    return 0;
}

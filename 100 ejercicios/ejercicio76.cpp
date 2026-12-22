#include <iostream>
using namespace std;

void mezclar(int numeros[], int inicio, int medio, int fin) {
    int temporal[100];
    int izquierda = inicio, derecha = medio + 1, indice = inicio;

    while (indice <= fin) {
        if (derecha > fin || (izquierda <= medio && numeros[izquierda] <= numeros[derecha])) {
            temporal[indice] = numeros[izquierda];
            izquierda++;
        } else {
            temporal[indice] = numeros[derecha];
            derecha++;
        }
        indice++;
    }

    indice = inicio;

    while (indice <= fin) {
        numeros[indice] = temporal[indice];
        indice++;
    }
}

void ordenar_mezcla(int numeros[], int inicio, int fin) {
    int medio = 0;

    if (inicio < fin) {
        medio = (inicio + fin) / 2;
        ordenar_mezcla(numeros, inicio, medio);
        ordenar_mezcla(numeros, medio + 1, fin);
        mezclar(numeros, inicio, medio, fin);
    }
}

int main() {

    int numeros[100], cantidad, posicion = 0;

    cin >> cantidad;

    if (cantidad <= 0 || cantidad > 100) {
        cout << "ingrese de nuevo la cantidad";
        cin >> cantidad;
    }

    while (posicion < cantidad) {
        cin >> numeros[posicion];
        posicion++;
    }

    ordenar_mezcla(numeros, 0, cantidad - 1);

    posicion = 0;

    while (posicion < cantidad) {
        cout << numeros[posicion] << endl;
        posicion++;
    }

    return 0;
}

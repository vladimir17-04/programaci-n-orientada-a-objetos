#include <iostream>
using namespace std;

void invertir(char cadena[], int inicio, int fin) {
    char auxiliar;

    if (inicio >= fin) {
        return;
    }

    auxiliar = cadena[inicio];
    cadena[inicio] = cadena[fin];
    cadena[fin] = auxiliar;

    invertir(cadena, inicio + 1, fin - 1);
}

int main() {

    char cadena[100];
    int longitud = 0;

    cin.getline(cadena, 100);

    while (cadena[longitud] != '\0') {
        longitud++;
    }

    invertir(cadena, 0, longitud - 1);

    cout << "la cadena invertida es: " << cadena << endl;

    return 0;
}

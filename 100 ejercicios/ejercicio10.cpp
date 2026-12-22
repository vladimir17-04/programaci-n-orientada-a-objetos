/*suma de digitos: calcular la suma de todos los g=digitos de 
un numero entero*/

#include <iostream>
using namespace std;

int main() {

    int numero_entero, suma_de_digitos = 0;

    cin >> numero_entero;

    if (numero_entero <= 0 ||  numero_entero >= 1000 ) {
        cout << "ingrese de nuevo el numero";
        cin >> numero_entero;
    }

    suma_de_digitos = ((numero_entero % 10) + ((numero_entero / 10) % 10) + (numero_entero / 100)); 

    cout << "la suma de los digitos del numero es: " << suma_de_digitos << endl;

    return 0;
}
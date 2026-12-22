/*INICIO DE BLOQUE 2
numero positivo o negativo:determinar si un numero es 
positivo, negativo o cero*/

#include <iostream>
using namespace std;

int main () {

    int numero;

    cin >> numero;

    if (numero > 0 ){
        cout << "el numero es positivo" << endl;
    }
    else if (numero < 0 ){
        cout << "el numero es negativo" << endl;
    }
    else if (numero == 0 ){
        cout << "el numero es: 0 " << endl;
    }

    return 0;
}
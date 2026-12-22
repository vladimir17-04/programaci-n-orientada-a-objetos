/*mayor de tres numeros: leer tres numeros y determinar el mayor
sin utilizar funciones matematicas*/

#include <iostream>
using namespace std;

int main () {

    int primer_numero, segundo_numero, tercer_numero;

    cin >> primer_numero >> segundo_numero >> tercer_numero;

    if (primer_numero >= segundo_numero && primer_numero >= tercer_numero){
        cout << "el mayor numero es: " << primer_numero << endl;
    }
    else if (segundo_numero >= primer_numero && segundo_numero >= tercer_numero){
        cout << "el mayor numero es: " << segundo_numero << endl;
    }
    else if (tercer_numero >= primer_numero && tercer_numero >= segundo_numero){
        cout << "el mayor numero es: " << tercer_numero << endl;
    }
    
    return 0;
}
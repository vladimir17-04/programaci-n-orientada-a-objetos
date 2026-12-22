/*mayor de dos numeros: leer dos numeros y determinar cual es el mayor*/

#include <iostream>
using namespace std;

int main () {

    int primer_numero, segundo_numero;

    cin >> primer_numero >> segundo_numero;

    if(primer_numero > segundo_numero){
        cout << "el numero mayor es: " << primer_numero << endl;
    }
    else {
        cout << " el numero mayor es: " << segundo_numero << endl;
    }

    return 0;
}
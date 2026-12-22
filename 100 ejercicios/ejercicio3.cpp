/* division y modulo:solicitar dos numeros enteros y mostrar
el cociente y residuo de la division*/

#include <iostream>
using namespace std;

int main (){
    int primer_numero, segundo_numero;

    cin>> primer_numero >> segundo_numero;

    int cociente, residuo;

    cociente = primer_numero / segundo_numero;

    residuo = primer_numero % segundo_numero;

    cout << "el cociente es: " << cociente << endl;
    cout << "el residuo es: " << residuo << endl;

    return 0;
}
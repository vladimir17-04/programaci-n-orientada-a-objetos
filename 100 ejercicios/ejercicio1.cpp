/*suma de dos numeros: solicitar dos numeros enteros
y mostrar su suma*/

#include <iostream>
using namespace std;

int main (){
    double primer_numero, segundo_numero;
    cin>> primer_numero >> segundo_numero;
    
    double suma = 0;
    
    suma = primer_numero + segundo_numero;
    
    cout<< "la suma es: " << suma << endl;

    return 0;
}
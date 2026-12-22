/*operaciones basicas: solicitar dos numeros y mostrar
suma,resta,multiplicacion y division*/

#include <iostream>
using namespace std;

int main (){
    
    double primer_numero, segundo_numero;
    cin>> primer_numero >> segundo_numero;

    double suma = 0, resta = 0;
    double multiplicacion = 0, division = 0;
    
    suma = primer_numero + segundo_numero;
    
    resta = primer_numero - segundo_numero;
    
    multiplicacion = primer_numero * segundo_numero;
    
    division = primer_numero / segundo_numero;
    
    cout << "la suma es: " << suma << endl;
    cout << "la resta es: " << resta << endl;
    cout << "la multiplicacion es: " << multiplicacion << endl;
    cout << "la division es: " << division << endl;

    return 0;
}
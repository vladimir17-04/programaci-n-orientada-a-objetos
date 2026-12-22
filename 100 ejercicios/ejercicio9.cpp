/*ultimo digito: ingresar un numero entero y determinar
cual es su ultimo digito*/

#include <iostream>
using namespace std;

int main(){

    int numero_entero;

    cin >> numero_entero;

    int ultimo_digito = 0;
    
    ultimo_digito = numero_entero % 10;

    cout << "el ultimo digito del numero es: " << ultimo_digito << endl;
    
    return 0;
}
/*intercambio sin auxiliar: intercambiar dos numeros 
sin utilizar una tercera variable*/

#include <iostream>
using namespace std;

int main(){

    int valorA , valorB;

    cin >> valorA >> valorB;

    valorA = valorA + valorB;
    valorB = valorA - valorB;
    valorA = valorA - valorB;
    
    cout << "los nuevos valores son: " << endl << valorA << endl << valorB;
    

    return 0;
}
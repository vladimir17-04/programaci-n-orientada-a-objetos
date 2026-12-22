/*intercambio de valores: intercambiar dos valores de
dos variables utilizando una tercera variable*/

#include <iostream>
using namespace std;

int main(){ 

    int valorA, valorB, temporal = 0;

    cin >> valorA >> valorB;

    temporal = valorA;
    valorA = valorB;
    valorB = temporal;

    cout << "los nuevos valores son: " << endl << valorA << endl << valorB;
    return 0;
}
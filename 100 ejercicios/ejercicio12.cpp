/*numero par o impar: determinar si un numero es 
par o impar utilizando el operador modulo*/

#include <iostream>
using namespace std;

int main () {

    int numero;

    cin >> numero;

    if (numero % 2 == 0){
        cout << "el numero es par"<< endl;
    }
    else{
    cout << "el numero es impar" << endl;
    }
    return 0;
}
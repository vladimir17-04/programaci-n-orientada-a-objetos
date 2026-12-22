/*conversor de  temperatura: convertir grados celsius a 
fahrenheit y kelvin*/

#include <iostream>
using namespace std;

int main () {

    double gradosC, gradosF = 0, gradosK = 0;

    cout <<"ingrese el grado en celsius: "<< endl;
    cin >> gradosC;

    gradosF = ( gradosC * 9 / 5 ) + 32;
    gradosK = gradosC + 273;

    cout << "convertido a grados fahrenheit es: " << gradosF << endl;
    cout << "convertido a grados kelvin: " << gradosK << endl;
    
    return 0;
}
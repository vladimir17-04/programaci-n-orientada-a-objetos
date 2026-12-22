/*año bisiesto: deterinar si un año es bisiesto cosiderando las 
reglas del calendario gregoriano*/
#include <iostream>
using namespace std;

int main() {

    int anio;

    cin >> anio;

    if (anio <= 0) {
        cout << "ingrese de nuevo el anio";
        cin >> anio;
    }

    if ((anio % 4 == 0 && anio % 100 != 0) || anio % 400 == 0) {
        cout << "el anio " << anio << " es bisiesto" << endl;
    } else {
        cout << "el anio " << anio << " no es bisiesto" << endl;
    }

    return 0;
}
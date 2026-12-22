#include <iostream>
using namespace std;

class Fraccion {
private:
    int numerador;
    int denominador;

public:
    Fraccion(int n = 0, int d = 1) {
        numerador = n;
        denominador = d;
    }

    Fraccion operator+(Fraccion otra) {
        int n = numerador * otra.denominador + otra.numerador * denominador;
        int d = denominador * otra.denominador;
        return Fraccion(n, d);
    }

    Fraccion operator-(Fraccion otra) {
        int n = numerador * otra.denominador - otra.numerador * denominador;
        int d = denominador * otra.denominador;
        return Fraccion(n, d);
    }

    Fraccion operator/(Fraccion otra) {
        int n = numerador * otra.denominador;
        int d = denominador * otra.numerador;
        return Fraccion(n, d);
    }

    void mostrar() {
        cout << numerador << "/" << denominador << endl;
    }
};

int main() {

    int n1, d1, n2, d2;

    cin >> n1 >> d1 >> n2 >> d2;

    if (d1 == 0 || d2 == 0) {
        cout << "ingrese de nuevo los denominadores";
        cin >> d1 >> d2;
    }

    if (d1 == 0 || d2 == 0) {
        cout << "el denominador no puede ser cero" << endl;
        return 0;
    }

    Fraccion primera(n1, d1), segunda(n2, d2), suma, resta, division;

    suma = primera + segunda;
    resta = primera - segunda;

    cout << "suma: ";
    suma.mostrar();
    cout << "resta: ";
    resta.mostrar();

    if (n2 == 0) {
        cout << "no se puede dividir entre cero" << endl;
    } else {
        division = primera / segunda;
        cout << "division: ";
        division.mostrar();
    }

    return 0;
}

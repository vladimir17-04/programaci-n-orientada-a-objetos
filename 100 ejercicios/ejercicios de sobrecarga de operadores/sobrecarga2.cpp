#include <iostream>
using namespace std;

class Fraccion {
private:
    int numerador;
    int denominador;

public:
    Fraccion(int n, int d) {
        numerador = n;
        denominador = d;

        if (denominador < 0) {
            numerador = -numerador;
            denominador = -denominador;
        }
    }

    bool operator==(Fraccion otra) {
        return numerador * otra.denominador == otra.numerador * denominador;
    }

    bool operator<(Fraccion otra) {
        return numerador * otra.denominador < otra.numerador * denominador;
    }
};

int main() {

    int n1, d1, n2, d2;
    bool iguales = false, menor = false;

    cin >> n1 >> d1 >> n2 >> d2;

    if (d1 == 0 || d2 == 0) {
        cout << "ingrese de nuevo los denominadores";
        cin >> d1 >> d2;
    }

    if (d1 == 0 || d2 == 0) {
        cout << "el denominador no puede ser cero" << endl;
        return 0;
    }

    Fraccion primera(n1, d1), segunda(n2, d2);

    iguales = primera == segunda;
    menor = primera < segunda;

    if (iguales) {
        cout << "las fracciones son equivalentes" << endl;
    } else if (menor) {
        cout << "la menor es: " << n1 << "/" << d1 << endl;
    } else {
        cout << "la menor es: " << n2 << "/" << d2 << endl;
    }

    return 0;
}

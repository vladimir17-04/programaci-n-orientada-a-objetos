#include <iostream>
using namespace std;

class Persona {
private:
    int anios;
    int meses;
    int dias;

    int total_dias() {
        return anios * 360 + meses * 30 + dias;
    }

    Persona convertir(int total) {
        return Persona(total / 360, total % 360 / 30, total % 30);
    }

public:
    Persona(int a = 0, int m = 0, int d = 0) {
        anios = a;
        meses = m;
        dias = d;
    }

    Persona operator+(Persona otra) {
        int total = total_dias() + otra.total_dias();
        return convertir(total);
    }

    Persona operator-(Persona otra) {
        int total = total_dias() - otra.total_dias();

        if (total < 0) {
            total = -total;
        }

        return convertir(total);
    }

    bool operator==(Persona otra) {
        return total_dias() == otra.total_dias();
    }

    void mostrar() {
        cout << anios << " anios, " << meses << " meses, " << dias << " dias" << endl;
    }
};

int main() {

    int a1, m1, d1, a2, m2, d2;
    bool iguales = false;

    cin >> a1 >> m1 >> d1;
    cin >> a2 >> m2 >> d2;

    Persona primera(a1, m1, d1), segunda(a2, m2, d2), suma, diferencia;

    suma = primera + segunda;
    diferencia = primera - segunda;
    iguales = primera == segunda;

    cout << "suma de edades: ";
    suma.mostrar();
    cout << "diferencia de edades: ";
    diferencia.mostrar();

    if (iguales) {
        cout << "tienen la misma edad" << endl;
    } else {
        cout << "no tienen la misma edad" << endl;
    }

    return 0;
}

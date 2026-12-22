#include <iostream>
using namespace std;

struct Estudiante {
    int codigo;
    string apellido;
    string nombre;
    double nota;
};

int main() {

    Estudiante estudiantes[100], auxiliar;
    int cantidad, posicion = 0, pasada = 0;
    bool cambiar = false;

    cin >> cantidad;

    while (posicion < cantidad) {
        cin >> estudiantes[posicion].codigo >> estudiantes[posicion].apellido >> estudiantes[posicion].nota;
        posicion++;
    }

    while (pasada < cantidad - 1) {
        posicion = 0;

        while (posicion < cantidad - 1 - pasada) {
            cambiar = estudiantes[posicion].apellido > estudiantes[posicion + 1].apellido;

            if (estudiantes[posicion].apellido == estudiantes[posicion + 1].apellido) {
                cambiar = estudiantes[posicion].nota < estudiantes[posicion + 1].nota;

                if (estudiantes[posicion].nota == estudiantes[posicion + 1].nota) {
                    cambiar = estudiantes[posicion].codigo > estudiantes[posicion + 1].codigo;
                }
            }

            if (cambiar) {
                auxiliar = estudiantes[posicion];
                estudiantes[posicion] = estudiantes[posicion + 1];
                estudiantes[posicion + 1] = auxiliar;
            }
            posicion++;
        }
        pasada++;
    }

    posicion = 0;

    while (posicion < cantidad) {
        cout << estudiantes[posicion].apellido << " " << estudiantes[posicion].nota << " " << estudiantes[posicion].codigo << endl;
        posicion++;
    }

    return 0;
}

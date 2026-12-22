#include <iostream>
using namespace std;

struct Estudiante {
    int codigo;
    string apellido;
    string nombre;
    double nota;
};

int main() {

    Estudiante estudiantes[100];
    int cantidad, opcion = 0, codigo_buscado = 0, posicion = 0, total = 0;
    double nota_buscada = 0;
    string nombre_buscado;
    bool coincide = false;

    cin >> cantidad;

    while (posicion < cantidad) {
        cin >> estudiantes[posicion].codigo >> estudiantes[posicion].nombre >> estudiantes[posicion].nota;
        posicion++;
    }

    cin >> opcion;

    if (opcion < 1 || opcion > 3) {
        cout << "ingrese de nuevo la opcion";
        cin >> opcion;
    }

    if (opcion == 1) {
        cin >> codigo_buscado;
    } else if (opcion == 2) {
        cin >> nombre_buscado;
    } else {
        cin >> nota_buscada;
    }

    posicion = 0;

    while (posicion < cantidad) {
        coincide = (opcion == 1 && estudiantes[posicion].codigo == codigo_buscado)
            || (opcion == 2 && estudiantes[posicion].nombre == nombre_buscado)
            || (opcion == 3 && estudiantes[posicion].nota == nota_buscada);

        if (coincide) {
            cout << estudiantes[posicion].codigo << " " << estudiantes[posicion].nombre << " " << estudiantes[posicion].nota << endl;
            total++;
        }
        posicion++;
    }

    if (total == 0) {
        cout << "estudiante no encontrado" << endl;
    }

    return 0;
}

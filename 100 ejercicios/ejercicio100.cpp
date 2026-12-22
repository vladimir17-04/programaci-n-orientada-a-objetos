#include <iostream>
using namespace std;

struct Estudiante {
    int codigo;
    string nombre;
    double nota;
};

int main() {

    int cantidad, posicion = 0, codigo = 0;
    double nota = 0;
    string nombre;

    cin >> cantidad;

    if (cantidad <= 0) {
        cout << "ingrese de nuevo la cantidad";
        cin >> cantidad;
    }

    Estudiante *estudiantes = new Estudiante[cantidad];
    Estudiante *puntero = estudiantes;

    while (posicion < cantidad) {
        cin >> puntero->codigo >> puntero->nombre >> puntero->nota;
        puntero++;
        posicion++;
    }

    puntero = estudiantes;
    posicion = 0;

    while (posicion < cantidad) {
        codigo = puntero->codigo;
        nombre = puntero->nombre;
        nota = puntero->nota;
        cout << codigo << " " << nombre << " " << nota << endl;
        puntero++;
        posicion++;
    }

    delete[] estudiantes;

    return 0;
}

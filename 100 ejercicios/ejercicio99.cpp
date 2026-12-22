#include <iostream>
using namespace std;

struct Nodo {
    int dato;
    Nodo *siguiente;
};

void insertar(Nodo *&cabeza, int dato) {
    Nodo *nuevo = new Nodo;
    nuevo->dato = dato;
    nuevo->siguiente = NULL;

    if (cabeza == NULL) {
        cabeza = nuevo;
        return;
    }

    Nodo *actual = cabeza;

    while (actual->siguiente != NULL) {
        actual = actual->siguiente;
    }

    actual->siguiente = nuevo;
}

void eliminar(Nodo *&cabeza, int dato) {
    Nodo *actual = cabeza;
    Nodo *anterior = NULL;

    while (actual != NULL && actual->dato != dato) {
        anterior = actual;
        actual = actual->siguiente;
    }

    if (actual == NULL) {
        cout << "dato no encontrado" << endl;
        return;
    }

    if (anterior == NULL) {
        cabeza = actual->siguiente;
    } else {
        anterior->siguiente = actual->siguiente;
    }

    delete actual;
}

void recorrer(Nodo *cabeza) {
    int valor = 0;

    while (cabeza != NULL) {
        valor = cabeza->dato;
        cout << valor << " ";
        cabeza = cabeza->siguiente;
    }
    cout << endl;
}

int main() {

    Nodo *cabeza = NULL;
    int cantidad, dato = 0;

    cin >> cantidad;

    while (cantidad > 0) {
        cin >> dato;
        insertar(cabeza, dato);
        cantidad--;
    }

    recorrer(cabeza);

    cin >> dato;

    eliminar(cabeza, dato);
    recorrer(cabeza);

    while (cabeza != NULL) {
        Nodo *borrar = cabeza;
        cabeza = cabeza->siguiente;
        delete borrar;
    }

    return 0;
}

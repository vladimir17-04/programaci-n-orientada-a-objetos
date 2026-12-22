#include <iostream>
using namespace std;

char mapa[1000000];
int distancia[1000000];
int cola[1000000];

int main() {

    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int filas, columnas, total = 0, posicion = 0, inicio = 0, tesoro = 0;
    int frente = 0, final_cola = 0, actual = 0, fila = 0, columna = 0, direccion = 0;
    int nueva_fila = 0, nueva_columna = 0, vecino = 0, resultado = -1;
    int cambio_fila[4] = {-1, 1, 0, 0};
    int cambio_columna[4] = {0, 0, -1, 1};

    cin >> filas >> columnas;

    total = filas * columnas;

    while (posicion < total) {
        cin >> mapa[posicion];
        distancia[posicion] = -1;

        if (mapa[posicion] == 'S') {
            inicio = posicion;
        }
        if (mapa[posicion] == 'T') {
            tesoro = posicion;
        }
        posicion++;
    }

    distancia[inicio] = 0;
    cola[final_cola] = inicio;
    final_cola++;

    while (frente < final_cola) {
        actual = cola[frente];
        frente++;

        fila = actual / columnas;
        columna = actual % columnas;
        direccion = 0;

        while (direccion < 4) {
            nueva_fila = fila + cambio_fila[direccion];
            nueva_columna = columna + cambio_columna[direccion];

            if (nueva_fila >= 0 && nueva_fila < filas && nueva_columna >= 0 && nueva_columna < columnas) {
                vecino = nueva_fila * columnas + nueva_columna;

                if (mapa[vecino] != '#' && distancia[vecino] == -1) {
                    distancia[vecino] = distancia[actual] + 1;
                    cola[final_cola] = vecino;
                    final_cola++;
                }
            }
            direccion++;
        }
    }

    resultado = distancia[tesoro];

    cout << resultado << endl;

    return 0;
}

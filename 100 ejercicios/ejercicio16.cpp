/*clasificacion de notas: clasificar una nota entre desaprobado, regular, bueno y excelente*/
#include <iostream>
using namespace std;

int main (){

    int nota;

    cin >> nota;

    if (nota <= 11){
        cout << "calificacion desaprobatoria :)";
    }
    else if(nota >= 11 && nota <= 13){
        cout << "calificacion regular";
    }
    else if (nota >=14 && nota <=17){
        cout << "calificacion buena";
    }
    else if (nota >= 17 && nota <= 20){
        cout << "calificacion excelente :(";
    }

    return 0;
}
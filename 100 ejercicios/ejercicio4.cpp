/*promedios de notas: ingresar cuatro notas
y calcular el promedio final*/

#include <iostream> 
using namespace std;

int main (){

    double nota1, nota2, nota3, nota4;
    double promedio = 0;

    cin >> nota1 >> nota2 >> nota3 >> nota4;

    promedio = (nota1 + nota2 + nota3 + nota4) / 4;

    cout << "el promedio final es: " << promedio << endl;

    return 0;
}
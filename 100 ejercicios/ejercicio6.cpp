/*Area de un triangulo: calcular el area de un triangulo
a partir de su base y altura*/

#include <iostream> 
using namespace std;

int main (){

    double area = 0, base, altura;

    cin >> base >> altura;

    area = ( base * altura ) / 2;

    cout << "el area del triangulo es: " << area << endl;
    
    return 0;
}
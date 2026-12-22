#include <iostream>
using namespace std;

int main() {

    double lado_a, lado_b, lado_c;

    cin >> lado_a >> lado_b >> lado_c;

    if (lado_a <= 0 || lado_b <= 0 || lado_c <= 0) {
        cout << "ingrese de nuevo los lados";
        cin >> lado_a >> lado_b >> lado_c;
    }

    if (lado_a <= 0 || lado_b <= 0 || lado_c <= 0 || lado_a + lado_b <= lado_c || lado_a + lado_c <= lado_b || lado_b + lado_c <= lado_a) {
        cout << "los lados no forman un triangulo" << endl;
    } else if (lado_a == lado_b && lado_b == lado_c) {
        cout << "el triangulo es equilatero" << endl;
    } else if (lado_a == lado_b || lado_a == lado_c || lado_b == lado_c) {
        cout << "el triangulo es isosceles" << endl;
    } else {
        cout << "el triangulo es escaleno" << endl;
    }

    return 0;
}

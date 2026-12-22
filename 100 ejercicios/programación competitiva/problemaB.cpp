#include <iostream>
using namespace std;

int main() {

    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int cantidad, identificador, extraviada = 0;

    cin >> cantidad;

    while (cantidad--) {
        cin >> identificador;
        extraviada = extraviada ^ identificador;
    }

    cout << extraviada << endl;

    return 0;
}

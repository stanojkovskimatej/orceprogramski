#include <iostream>
using namespace std;

int main() {
    double a, b, c, suma;

    cout << "Внеси три броја: ";
    cin >> a >> b >> c;

    suma = 0;

    if (a > 0)
        suma = suma + a;
    if (b > 0)
        suma = suma + b;
    if (c > 0)
        suma = suma + c;

    cout << "Збирот на позитивните вредности е: " << suma << endl;

    return 0;
}

#include <iostream>
using namespace std;

int main() {
    double x, y, z;
    double a, b, c;

    cout << "Внеси x: ";
    cin >> x;

    y = 2 * (3 * x + 5);
    z = 3 * x * x - 2 * y;

    cout << "y = " << y << endl;
    cout << "z = " << z << endl;

    cout << "Внеси a и b: ";
    cin >> a >> b;

    c = (a + b) / (a * b);

    cout << "c = " << c << endl;

    return 0;
}

#include <iostream>
using namespace std;

int main() {
    double a, b, c, pom;

    cout << "Внеси три броја: ";
    cin >> a >> b >> c;

    if (a > b) {
        pom = a;
        a = b;
        b = pom;
    }
    if (b > c) {
        pom = b;
        b = c;
        c = pom;
    }
    if (a > b) {
        pom = a;
        a = b;
        b = pom;
    }

    cout << "Подредени од најмал кон најголем: " << a << " " << b << " " << c << endl;

    return 0;
}

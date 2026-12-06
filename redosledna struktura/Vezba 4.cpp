#include <iostream>
using namespace std;

int main() {
    int a, b, pom;

    cout << "Внеси два броја: ";
    cin >> a >> b;

    pom = a;
    a = b;
    b = pom;

    cout << "По замена a = " << a << ", b = " << b << endl;

    return 0;
}

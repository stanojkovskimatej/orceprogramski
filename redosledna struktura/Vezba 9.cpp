#include <iostream>
using namespace std;

int main() {
    int a, b, c;
    double sredina;

    cout << "Внеси три природни броја: ";
    cin >> a >> b >> c;

    sredina = (a + b + c) / 3.0;

    cout << "Аритметичката средина е: " << sredina << endl;

    return 0;
}

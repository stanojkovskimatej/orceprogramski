#include <iostream>
using namespace std;

int main() {
    double a, b, P;

    cout << "Внеси ги катетите a и b: ";
    cin >> a >> b;

    P = (a * b) / 2;

    cout << "Плоштината на триаголникот е: " << P << endl;

    return 0;
}

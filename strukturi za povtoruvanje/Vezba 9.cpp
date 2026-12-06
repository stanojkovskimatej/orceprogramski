#include <iostream>
using namespace std;

int main() {
    double x, rezultat;
    int n, i;

    cout << "Внеси x: ";
    cin >> x;
    cout << "Внеси природен број n: ";
    cin >> n;

    rezultat = 1;

    for (i = 1; i <= n; i++)
        rezultat = rezultat * x;

    cout << "x^n = " << rezultat << endl;

    return 0;
}

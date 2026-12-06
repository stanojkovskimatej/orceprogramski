#include <iostream>
using namespace std;

int main() {
    int n, i, zbir;
    double sredina;

    cout << "Внеси n: ";
    cin >> n;

    zbir = 0;

    for (i = 1; i <= n; i++)
        zbir = zbir + i;

    sredina = zbir * 1.0 / n;

    cout << "Аритметичката средина е: " << sredina << endl;

    return 0;
}

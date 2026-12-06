#include <iostream>
using namespace std;

int main() {
    int n, i, zbir;

    cout << "Внеси n: ";
    cin >> n;

    zbir = 0;

    for (i = 1; i <= n; i = i + 3)
        zbir = zbir + i;

    cout << "Збирот е: " << zbir << endl;

    return 0;
}

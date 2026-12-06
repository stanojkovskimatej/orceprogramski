#include <iostream>
using namespace std;

int main() {
    int n, i;
    double zbir;

    cout << "Внеси природен број n: ";
    cin >> n;

    zbir = 0;

    for (i = 1; i <= n; i++)
        zbir = zbir + 1.0 / i;

    cout << "Збирот е: " << zbir << endl;

    return 0;
}

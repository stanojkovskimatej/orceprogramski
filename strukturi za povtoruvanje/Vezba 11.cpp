#include <iostream>
using namespace std;

int main() {
    int m, n, pom, i, brojac;

    cout << "Внеси m и n: ";
    cin >> m >> n;

    if (m > n) {
        pom = m;
        m = n;
        n = pom;
    }

    brojac = 0;

    for (i = m; i <= n; i++) {
        if (i % 2 != 0)
            brojac = brojac + 1;
    }

    cout << "Број на непарни броеви: " << brojac << endl;

    return 0;
}

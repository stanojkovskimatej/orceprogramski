#include <iostream>
using namespace std;

int main() {
    int m, n, pom, i, brojac, zbir;

    cout << "Внеси m и n: ";
    cin >> m >> n;

    if (m > n) {
        pom = m;
        m = n;
        n = pom;
    }

    brojac = 0;
    zbir = 0;

    for (i = m; i <= n; i++) {
        if (i % 2 == 0) {
            brojac = brojac + 1;
            zbir = zbir + i;
        }
    }

    cout << "Број на парни броеви: " << brojac << endl;
    cout << "Збир на парни броеви: " << zbir << endl;

    return 0;
}

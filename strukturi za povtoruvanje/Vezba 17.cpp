#include <iostream>
using namespace std;

int main() {
    int m, n, pom, i, broj, obraten, brojac;

    cout << "Внеси m и n: ";
    cin >> m >> n;

    if (m > n) {
        pom = m;
        m = n;
        n = pom;
    }

    brojac = 0;

    for (i = m; i <= n; i++) {
        broj = i;
        obraten = 0;

        while (broj > 0) {
            obraten = obraten * 10 + broj % 10;
            broj = broj / 10;
        }

        if (i == obraten)
            brojac = brojac + 1;
    }

    cout << "Број на палиндроми: " << brojac << endl;

    return 0;
}

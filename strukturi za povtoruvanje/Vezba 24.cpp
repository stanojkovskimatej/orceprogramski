#include <iostream>
using namespace std;

int main() {
    int broj, cifra, pozicija, zbir;

    cout << "Внеси цел број: ";
    cin >> broj;

    if (broj < 0)
        broj = -broj;

    zbir = 0;
    pozicija = 1;

    while (broj > 0) {
        cifra = broj % 10;

        if (pozicija % 3 != 0)
            zbir = zbir + cifra;

        broj = broj / 10;
        pozicija = pozicija + 1;
    }

    cout << "Збирот е: " << zbir << endl;

    return 0;
}

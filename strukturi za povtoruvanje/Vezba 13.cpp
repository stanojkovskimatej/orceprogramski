#include <iostream>
using namespace std;

int main() {
    int n, pom, obraten;

    cout << "Внеси природен број: ";
    cin >> n;

    pom = n;
    obraten = 0;

    while (pom > 0) {
        obraten = obraten * 10 + pom % 10;
        pom = pom / 10;
    }

    if (n == obraten)
        cout << "Бројот е палиндром." << endl;
    else
        cout << "Бројот не е палиндром." << endl;

    return 0;
}

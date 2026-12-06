#include <iostream>
using namespace std;

int main() {
    int broj, zbir, brojac;

    zbir = 0;
    brojac = 0;

    do {
        cout << "Внеси број: ";
        cin >> broj;
        zbir = zbir + broj;
        brojac = brojac + 1;
    } while (zbir < 100);

    cout << "Број на внесени броеви: " << brojac << endl;

    return 0;
}

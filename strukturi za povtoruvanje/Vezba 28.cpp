#include <iostream>
using namespace std;

int main() {
    int broj, cifra, barana, brojac;

    cout << "Внеси природен број: ";
    cin >> broj;
    cout << "Внеси цифра што се бара: ";
    cin >> barana;

    brojac = 0;

    if (broj == 0 && barana == 0) {
        brojac = 1;
    } else {
        while (broj > 0) {
            cifra = broj % 10;
            if (cifra == barana)
                brojac = brojac + 1;
            broj = broj / 10;
        }
    }

    cout << "Број на повторувања: " << brojac << endl;

    return 0;
}

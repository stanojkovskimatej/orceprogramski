#include <iostream>
using namespace std;

int main() {
    int broj, desetki, edinici;
    double sredina;

    cout << "Внеси двоцифрен број: ";
    cin >> broj;

    desetki = broj / 10;
    edinici = broj % 10;
    sredina = (desetki + edinici) / 2.0;

    cout << "Аритметичката средина на цифрите е: " << sredina << endl;

    return 0;
}

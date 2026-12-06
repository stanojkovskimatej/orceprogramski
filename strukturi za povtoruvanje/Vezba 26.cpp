#include <iostream>
using namespace std;

int main() {
    int broj, delitel, cifra, nov;

    cout << "Внеси повеќецифрен природен број: ";
    cin >> broj;

    delitel = 1;
    while (broj / delitel >= 10)
        delitel = delitel * 10;

    nov = 0;

    while (delitel > 0) {
        cifra = broj / delitel;

        if (cifra % 4 != 0)
            nov = nov * 10 + cifra;

        broj = broj % delitel;
        delitel = delitel / 10;
    }

    cout << "Цифрите што не се деливи со 4: " << nov << endl;

    return 0;
}

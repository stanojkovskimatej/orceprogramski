#include <iostream>
using namespace std;

int main() {
    int broj, pom;

    cout << "Внеси број (0 за крај): ";
    cin >> broj;

    while (broj != 0) {
        pom = broj;
        if (pom < 0)
            pom = -pom;

        cout << "Цифрите од единицата се: ";

        while (pom > 0) {
            cout << pom % 10 << " ";
            pom = pom / 10;
        }

        cout << endl;

        cout << "Внеси број (0 за крај): ";
        cin >> broj;
    }

    return 0;
}

#include <iostream>
using namespace std;

int main() {
    int broj, zbir;

    cout << "Внеси повеќецифрен број: ";
    cin >> broj;

    if (broj < 0)
        broj = -broj;

    while (broj >= 100)
        broj = broj / 10;

    zbir = broj / 10 + broj % 10;

    cout << "Збирот на првите две цифри е: " << zbir << endl;

    return 0;
}

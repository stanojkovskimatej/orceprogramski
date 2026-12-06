#include <iostream>
using namespace std;

int main() {
    int n, obraten;

    cout << "Внеси двоцифрен број: ";
    cin >> n;

    obraten = (n % 10) * 10 + n / 10;

    cout << "Спротивниот број е: " << obraten << endl;

    return 0;
}

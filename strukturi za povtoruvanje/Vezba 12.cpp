#include <iostream>
using namespace std;

int main() {
    int n, obraten;

    cout << "Внеси природен број: ";
    cin >> n;

    obraten = 0;

    while (n > 0) {
        obraten = obraten * 10 + n % 10;
        n = n / 10;
    }

    cout << "Спротивниот број е: " << obraten << endl;

    return 0;
}

#include <iostream>
using namespace std;

int main() {
    int broj;

    cout << "Внеси природен број: ";
    cin >> broj;

    cout << "Цифрите од единицата се: ";

    if (broj == 0) {
        cout << 0;
    } else {
        while (broj > 0) {
            cout << broj % 10 << " ";
            broj = broj / 10;
        }
    }

    cout << endl;

    return 0;
}

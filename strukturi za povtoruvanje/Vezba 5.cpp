#include <iostream>
using namespace std;

int main() {
    int broj, brojac;

    cout << "Внеси природен број: ";
    cin >> broj;

    if (broj == 0) {
        brojac = 1;
    } else {
        brojac = 0;
        while (broj > 0) {
            brojac = brojac + 1;
            broj = broj / 10;
        }
    }

    cout << "Број на цифри: " << brojac << endl;

    return 0;
}

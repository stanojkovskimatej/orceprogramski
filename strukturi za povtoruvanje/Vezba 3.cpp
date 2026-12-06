#include <iostream>
using namespace std;

int main() {
    int n, i, broj, pozitivni, negativni;

    cout << "Колку броеви ќе внесеш: ";
    cin >> n;

    pozitivni = 0;
    negativni = 0;

    for (i = 1; i <= n; i++) {
        cout << "Внеси број: ";
        cin >> broj;

        if (broj > 0)
            pozitivni = pozitivni + 1;
        if (broj < 0)
            negativni = negativni + 1;
    }

    cout << "Позитивни: " << pozitivni << endl;
    cout << "Негативни: " << negativni << endl;

    return 0;
}

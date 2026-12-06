#include <iostream>
using namespace std;

int main() {
    int broj, najgolem;

    cout << "Внеси број (0 за крај): ";
    cin >> broj;

    najgolem = broj;

    while (broj != 0) {
        if (broj > najgolem)
            najgolem = broj;

        cout << "Внеси број (0 за крај): ";
        cin >> broj;
    }

    cout << "Најголемиот број е: " << najgolem << endl;

    return 0;
}

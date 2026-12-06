#include <iostream>
using namespace std;

int main() {
    int a, b, zbirA, zbirB;

    cout << "Внеси два двоцифрени броја: ";
    cin >> a >> b;

    if (a < 10 || a > 99 || b < 10 || b > 99) {
        cout << "Не се внесени двоцифрени броеви." << endl;
    } else {
        zbirA = a / 10 + a % 10;
        zbirB = b / 10 + b % 10;

        if (zbirA > zbirB)
            cout << "Поголем збир на цифри има бројот: " << a << endl;
        else if (zbirB > zbirA)
            cout << "Поголем збир на цифри има бројот: " << b << endl;
        else
            cout << "Збирот на цифрите е еднаков." << endl;
    }

    return 0;
}

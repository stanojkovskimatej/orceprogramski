#include <iostream>
using namespace std;

int main() {
    double a, b, c;

    cout << "Внеси должини на три отсечки: ";
    cin >> a >> b >> c;

    if (a + b > c && a + c > b && b + c > a) {
        if (a == b && b == c)
            cout << "Триаголникот е рамностран." << endl;
        else if (a == b || a == c || b == c)
            cout << "Триаголникот е рамнокрак." << endl;
        else
            cout << "Триаголникот е разностран." << endl;
    } else {
        cout << "Отсечките не можат да градат триаголник." << endl;
    }

    return 0;
}

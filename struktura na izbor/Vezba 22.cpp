#include <iostream>
using namespace std;

int main() {
    char bukva;

    cout << "Внеси буква: ";
    cin >> bukva;

    if (bukva >= 65 && bukva <= 90)
        cout << "Внесена е голема буква." << endl;
    else if (bukva >= 97 && bukva <= 122)
        cout << "Внесена е мала буква." << endl;
    else
        cout << "Не е внесена буква." << endl;

    return 0;
}

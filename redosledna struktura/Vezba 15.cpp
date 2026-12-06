#include <iostream>
using namespace std;

int main() {
    int den;

    cout << "Внеси реден број на денот (1-7): ";
    cin >> den;

    switch (den) {
        case 1:
            cout << "понеделник" << endl;
            break;
        case 2:
            cout << "вторник" << endl;
            break;
        case 3:
            cout << "среда" << endl;
            break;
        case 4:
            cout << "четврток" << endl;
            break;
        case 5:
            cout << "петок" << endl;
            break;
        case 6:
            cout << "сабота" << endl;
            break;
        case 7:
            cout << "недела" << endl;
            break;
        default:
            cout << "Несоодветен влез." << endl;
    }

    return 0;
}

#include <iostream>
using namespace std;

int main() {
    char ocena;

    cout << "Внеси оценка (A, B, C, D или F): ";
    cin >> ocena;

    switch (ocena) {
        case 'A':
            cout << "Бројната оценка е 5." << endl;
            break;
        case 'B':
            cout << "Бројната оценка е 4." << endl;
            break;
        case 'C':
            cout << "Бројната оценка е 3." << endl;
            break;
        case 'D':
            cout << "Бројната оценка е 2." << endl;
            break;
        case 'F':
            cout << "Бројната оценка е 1." << endl;
            break;
        default:
            cout << "Несоодветен влез." << endl;
    }

    return 0;
}

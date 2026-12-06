#include <iostream>
using namespace std;

int main() {
    double tC, tF;

    cout << "Внеси температура во Целзиус: ";
    cin >> tC;

    tF = tC * 1.80 + 32;

    cout << "Температурата во Фаренхајт е: " << tF << endl;

    return 0;
}

#include <iostream>
using namespace std;

int main() {
    double broj;

    cout << "Внеси број: ";
    cin >> broj;

    if (broj == 0)
        cout << "Внесена е нула." << endl;
    else if (broj < 0)
        cout << "Апсолутната вредност е: " << -broj << endl;
    else
        cout << "Апсолутната вредност е: " << broj << endl;

    return 0;
}

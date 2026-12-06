#include <iostream>
using namespace std;

int main() {
    double a, plostina, volumen;

    cout << "Внеси ја страната на коцката: ";
    cin >> a;

    plostina = 6 * a * a;
    volumen = a * a * a;

    cout << "Плоштината е: " << plostina << endl;
    cout << "Волуменот е: " << volumen << endl;

    return 0;
}

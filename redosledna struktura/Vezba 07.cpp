#include <iostream>
using namespace std;

int main() {
    double kmh, ms;

    cout << "Внеси брзина во km/h: ";
    cin >> kmh;

    ms = kmh / 3.6;

    cout << "Брзината во m/s е: " << ms << endl;

    return 0;
}

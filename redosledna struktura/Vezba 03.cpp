#include <iostream>
using namespace std;

int main() {
    int a, b, c;
    double kolicnik;

    cout << "Внеси три природни броја: ";
    cin >> a >> b >> c;

    kolicnik = (a * 1.0 * b * c) / (a + b + c);

    cout << "Количникот на производот и збирот е: " << kolicnik << endl;

    return 0;
}

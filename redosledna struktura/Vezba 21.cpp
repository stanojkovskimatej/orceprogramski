#include <iostream>
using namespace std;

int main() {
    char znak, predhodnik, sledbenik, golem;

    cout << "Внеси знак: ";
    cin >> znak;

    predhodnik = znak - 1;
    sledbenik = znak + 1;

    if (znak >= 'a' && znak <= 'z')
        golem = znak - 32;
    else
        golem = znak;

    cout << "Предходник: " << predhodnik << endl;
    cout << "Следбеник: " << sledbenik << endl;
    cout << "Голем знак: " << golem << endl;
    cout << "Декаден еквивалент: " << (int)znak << endl;

    return 0;
}

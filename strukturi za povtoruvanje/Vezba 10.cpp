#include <iostream>
using namespace std;

int main() {
    int i, broj, pozitivni, negativni;

    pozitivni = 0;
    negativni = 0;

    for (i = 1; i <= 10; i++) {
        cout << "Внеси број: ";
        cin >> broj;

        if (broj > 0)
            pozitivni = pozitivni + 1;
        if (broj < 0)
            negativni = negativni + 1;
    }

    if (pozitivni > negativni)
        cout << "Повеќе се внесени позитивни броеви." << endl;
    else if (negativni > pozitivni)
        cout << "Повеќе се внесени негативни броеви." << endl;
    else
        cout << "Позитивните и негативните се еднакво внесени." << endl;

    return 0;
}

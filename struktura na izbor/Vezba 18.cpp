#include <iostream>
using namespace std;

int main() {
    int broj, edinici, desetki, stotki;

    cout << "Внеси трицифрен број: ";
    cin >> broj;

    if (broj < 100 || broj > 999) {
        cout << "Не е внесен трицифрен број." << endl;
    } else {
        edinici = broj % 10;
        desetki = (broj / 10) % 10;
        stotki = broj / 100;

        cout << "Цифрата на единиците е " << edinici << "," << endl;
        cout << "Цифрата на десетките е " << desetki << "," << endl;
        cout << "Цифрата на стотките е " << stotki << endl;
    }

    return 0;
}

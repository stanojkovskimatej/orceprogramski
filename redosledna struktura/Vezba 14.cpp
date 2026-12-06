#include <iostream>
using namespace std;

int main() {
    int broj, edinici, stotki;

    cout << "Внеси трицифрен број: ";
    cin >> broj;

    if (broj < 100 || broj > 999) {
        cout << "Бројот не е трицифрен." << endl;
    } else {
        edinici = broj % 10;
        stotki = broj / 100;

        if (edinici == stotki)
            cout << "Бројот е палиндром." << endl;
        else
            cout << "Бројот не е палиндром." << endl;
    }

    return 0;
}

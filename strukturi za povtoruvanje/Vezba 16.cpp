#include <iostream>
using namespace std;

int main() {
    int n, i;
    long long faktoriel;

    cout << "Внеси ненегативен број n: ";
    cin >> n;

    if (n < 0) {
        cout << "Бројот не е ненегативен." << endl;
    } else {
        faktoriel = 1;

        for (i = 1; i <= n; i++)
            faktoriel = faktoriel * i;

        cout << "Факториелот е: " << faktoriel << endl;
    }

    return 0;
}

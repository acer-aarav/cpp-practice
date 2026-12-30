#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "enter your no row : ";
    cin >> n;

    int nst = 1;
    int nsp = n - 1;

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= nsp; j++) {
            cout << "  ";
        }
        for (int j = 1; j <= nst; j++) {
            cout << "* ";
        }
        nsp--;
        nst += 2;
        cout << endl;
    }

    nst = 2 * n-3;
    nsp = 1;

    for (int i = 1; i <= n - 1; i++) {
        for (int j = 1; j <= nsp; j++) {
            cout << "  ";
        }
        for (int j = 1; j <= nst; j++) {
            cout << "* ";
        }
        nsp++;
        nst -= 2;
        cout << endl;
    }

}

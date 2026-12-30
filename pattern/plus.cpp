#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "enter your no row :";
    cin >> n;
// always take output odd so better star plus prints
    int mid = n / 2 + 1;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            if (i == mid || j == mid)
                cout << "* " ;
            else
                cout << "  ";
        }
        cout << endl;
    }

    return 0;
}
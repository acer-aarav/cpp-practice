#include <iostream>
using namespace std;

int main()
{
    int a;
    cout << "enter your no row :";
    cin >> a;
    for (int i = 1; i <= a; i++)
    {
        for (int k = 1; k <= i; k++)
        {
            cout << "*" << " ";
        }
        cout << endl;
    }
    int b;
    cout << "enter your no row :";
    cin >> b;
    for (int i = 1; i <= b; i++)
    {
        for (int k = 1; k <= i; k++)
        {
            cout << "*" << " ";
        }
        cout << endl;
    }
    int c;
    cout << "enter your no row :";
    cin >> c;
    for (int i = 1; i <= c; i++)
    {
        for (int k = 1; k <= i; k++)
        {
            cout << "*" << " ";
        }
        cout << endl;
    }
}
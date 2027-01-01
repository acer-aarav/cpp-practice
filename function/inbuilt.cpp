#include <bits/stdc++.h>
using namespace std;
int fun(int a, int b)
{
    if (a > b)
        return a;
    else
        return b;
}
int main()
{
    cout << max(55, 65) << endl;
    cout << min(60, 76);
}

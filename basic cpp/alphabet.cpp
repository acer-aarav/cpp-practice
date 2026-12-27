#include <iostream>
using namespace std;

int main() {
    int x;
    cout<<"enter your value"<<endl;
    cin >> x;
    if (x >= 65 && x <= 90) 
        cout << "yes " << (char)x << endl;
    else 
        cout << "not " << (char)x << endl;
    
    return 0;
}
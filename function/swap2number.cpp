#include <iostream>
using namespace std;

int main() {
    int a =6,b=5;
    cout<<a<<" "<<b<<endl;
   // int temp = a;
    //a = b;
    //b=temp;
    a = a+b;
    b = a -b;   // simple method .
    a = a-b;
    a = (a+b)-(b=a);   // one liner code.
    cout<<a<<" "<<b;
}
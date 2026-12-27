#include <iostream>
using namespace std;
// checking triangle
int main() {
    int a,b,c;
    cout<<"enter your no a :"<<endl;
    cin>>a;
    cout<<"enter your no b :"<<endl;
    cin>>b;                                     //checking triangle form or not
    cout<<"enter your no c :"<<endl;
    cin>>c;
    if(a+b>c and b+c>a and a+c > b)
    cout<<"side of triangle"<<endl;
    else
    cout<<"not a side of triangle"<<endl;
    return 0;
}
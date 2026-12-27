#include <iostream>
using namespace std;

int main() {
    int a,b,c;
    cout<<"enter three number"<<endl;
    cin>>a>>b>>c;
    if(a>=b and a>=c)
    cout<<" a greater"<<endl;
    else if(b>=a and b>=c)
    cout<<" b greater"<<endl;
    else if(c>=a and c>=b)
    cout<<"c greater"<<endl;
    return 0;
}
#include <iostream>
using namespace std;

int main() {
    int l,b;
    cout<<"enter your length :"<<endl;
    cin>>l;
    cout<<"enter your breadth :"<<endl;
    cin>>b;
    int area = l*b;
    int perimeter = 2*l+b;
    cout<<"area :"<<area<<endl;
    cout<<"perimetr :"<<perimeter<<endl;
    return 0;
}
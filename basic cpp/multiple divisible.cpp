#include <iostream>
using namespace std;

int main() {
    int n;
    cout<<"enter your no:"<<endl;
    cin>>n;
    if(n%5 == 0 and n%3 == 0)
    cout<<"number divide by both"<<endl;
    else if(n%3 == 0)
    cout<<"no divide by 3"<<endl;
    else if (n%5 == 0)
    cout<<"no divide by 5"<<endl;
    else
    cout<<"not divisible"<<endl;

    return 0;
}
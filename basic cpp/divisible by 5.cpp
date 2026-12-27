#include <iostream>
using namespace std;

int main() {
    int n;
    cout<<"enter your no";
    cin>>n;
    if(n%5==0 or n%3==0)           // using || , or 
    cout<<"divisible by 5 or 3"<<endl;
    else
    cout<<"not divisible"<<endl;
    return 0;
}
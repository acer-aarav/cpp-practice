#include <iostream>
using namespace std;

int main() {
    int n;
    cout<<"enter no :";
    cin>>n;
    int rev=0,n1=n;
    while(n!=0){
        rev*=10;
        rev+=(n%10);
        n/=10;
    }
    cout<<rev<<endl;
    cout<<rev+n1;
}
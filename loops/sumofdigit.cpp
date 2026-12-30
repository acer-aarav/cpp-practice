#include <iostream>
using namespace std;

int main() {
    int n;
    cout<<"enter your no";
    cin>>n;
    int sum=0;
    while(n!=0){
        int no = n%10;
        sum+= no;
        n/=10;

    }
    cout<<sum;
}
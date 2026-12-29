#include <iostream>
using namespace std;

int main() {
    int n;
    cout<<"enter no term";
    cin>>n;
    int count =0;
    if(n==0) count++;
    if(n<0) n*=-1;
    while(n>0){
        n/=10;
        count++;
    }
    cout<<count;
}
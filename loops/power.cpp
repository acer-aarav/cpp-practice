#include <iostream>
using namespace std;

int main() {
    int n,m;
    cout<<"enter your";
    cin>>n;
    cout<<"enter your";
    cin>>m;
    int l=1;
    for(int i=1;i<=m;i++){
        if(n==1) break;
        l*=n;
    }
    if(n==0 or m==0) cout<<"invalid"<<endl;
    cout<<l;
}
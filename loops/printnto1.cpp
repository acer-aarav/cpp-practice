#include <iostream>
using namespace std;

int main() {
    int n;
    cout<<"enter your no";
    cin>>n;
    //for(int i=n;i>=1;i--){
    for(int i=1;i<=n;i++){
        cout<<n+1-i<<endl;
        //cout<<i<<endl;
    }
}
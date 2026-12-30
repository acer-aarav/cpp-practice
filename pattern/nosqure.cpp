#include <iostream>
using namespace std;

int main() {
    int n;
    cout<<"enter your no row :";
    cin>>n;
    for(int i=1;i<=n;i++){
        for(int k=1;k<=n;k++){
           // cout<<i<<" ";
           cout<<k<<" ";
        }
        cout<<endl;
    }
}
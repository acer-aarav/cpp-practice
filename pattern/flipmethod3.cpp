#include <iostream>
using namespace std;

int main() {
    int n;
    cout<<"enter your no row :";
    cin>>n;
    int a=n;
    for(int i=1;i<=n;i++){
        for(int k=1;k<=a;k++){
           cout<<k<<" ";
           }
           a--;
        cout<<endl;
        
        }
}
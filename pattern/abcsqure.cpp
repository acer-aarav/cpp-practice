#include <iostream>
using namespace std;

int main() {
    int n;
    cout<<"enter your no row :";
    cin>>n;
    for(int i=1;i<=n;i++){
        for(int k=1;k<=n;k++){
            cout<<(char)(i+96)<<" ";
            cout<<(char)(i+64)<<" ";
           }
        cout<<endl;
        
        }
}
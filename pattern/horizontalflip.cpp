#include <iostream>
using namespace std;

int main() {
    int n;
    cout<<"enter your no row :";
    cin>>n;
    for(int i=n;i>=1;i--){
        for(int k=1;k<=i;k++){
                       cout<<(char)(i+64)<<" ";
           }
        cout<<endl;
        
        }
}
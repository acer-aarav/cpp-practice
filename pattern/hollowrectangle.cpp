#include <iostream>
using namespace std;

int main() {
    int n,m;
    cout<<"enter your no row :";
    cin>>n;
    cout<<"enter your no col :";
    cin>>m;
    for(int i=1;i<=n;i++){
        for(int k=1;k<=m;k++){
           if( i==1 || i==n || k==1 || k==m) cout<<"* ";
           else 
           cout<<" ";
           
           }
        cout<<endl;
        
        }
}
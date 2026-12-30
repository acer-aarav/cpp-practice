#include <iostream>
using namespace std;

int main() {
    int n;
    cout<<"enter your no row :";
    cin>>n;
    for(int i=1;i<=n;i++){ // row no even
        for(int k=1;k<=n;k++){
          if(i%2==0)  cout<<(char)(i+64)<<" ";
          else cout<<(char)(i+96)<<' ';
           }
        cout<<endl;
        
        }
}
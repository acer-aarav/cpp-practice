#include <iostream>
using namespace std;

int main() {
     int n;
    cout<<"enter your no row :";
    cin>>n;
    for(int i=1;i<=n;i++){
        for(int k=1;k<=i;k++){
            if(i%2==0) cout<<(char)(k+64)<<" ";
            else cout<<k<<" ";
}
cout<<endl;
}
}
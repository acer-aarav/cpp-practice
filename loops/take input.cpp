#include <iostream>
using namespace std;

int main() {
    int n;
    cout<<"enter n";
    cin>>n;
    for(int i=1, j=n; i<=j; i++, j--){
        cout<<i<<endl;
        if(i!=j){
            cout<<j<<endl;
        }

    }
}
#include <iostream>
using namespace std;

int main() {
    int n;
    cout<<"enter no :";
    cin>>n;
    int count = 0;
    for(int i =1;i<=n;i++){
        if(n%i==0){
            count++;
        }
    }
    if(count==2){
        cout<<"prime no"<<endl;
    }
    else if(count>=3){
        cout<<"composite no"<<endl;
    }
    else{
        cout<<"not a prime";
    }
}
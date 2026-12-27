#include <iostream>
using namespace std;

int main() {
    int n;
    cout<<"enter yoour number :";
    cin>>n;
    (n%2 == 0) ? cout<<"even" : cout<<"odd";
    cout<<((n%2 == 0) ? "even" : "odd");
    return 0;
}
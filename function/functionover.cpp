#include<iostream>
using namespace std;
void display(int x){
    cout<<"hii"<<endl;
}
void display(double x){
    cout<<"hlo"<<endl;
}
void display(char x){
    cout<<"babes"<<endl;
}
int main() {
display(5);
display(5.20);
display('A');
}
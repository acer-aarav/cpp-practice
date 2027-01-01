#include <iostream>
using namespace std;
void fun(){
    cout<<"hii"<<endl;
}
void fun(int x){
    cout<<"hlo"<<endl;
}
void fun(int x ,int y){
    cout<<"babes"<<endl;
}
int main() {
fun();
fun(4);
fun(3,4);
}
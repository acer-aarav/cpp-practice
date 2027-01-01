#include <iostream>
using namespace std;
void fun2(){
    cout<<"hii"<<endl;
}
void fun1(){
    fun2();
    cout<<"hello"<<endl;
    
}
void fun(){
    cout<<"hii"<<endl;
    fun1();
}
int main() {
    fun();

 }
#include <iostream>
using namespace std;
void fun(char a,int b){
    cout<<"hlo"<<endl;
}
void fun(int a,char b){
    cout<<"every"<<endl;
}

int main() {
   fun('H',2);
}
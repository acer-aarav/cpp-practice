#include <iostream>
using namespace std;
void fun(int n){
    cout<<n<<endl;
    if(n>20)return;
    cout<<n*n<<endl;
}  // statement ko full fill nhi krega toh aage code nhi run hoga return se.

int main() {
    fun(23);
}
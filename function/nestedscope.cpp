#include <iostream>
using namespace std;

int main() {
    int x =6;
    {
       // int x=88;  // yeha pr new variable ban rha hai islye print 6 hau nhi toh 
        
        x =7; // aisa hota toh global variable ka value change .
    }
    cout<<x;
}
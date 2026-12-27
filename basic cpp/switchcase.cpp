#include <iostream>
using namespace std;

int main() {
    int n;
    cout<<"enter your day no :";
    cin>>n;
    switch(n)
    {
    case 1:
    cout<<"monday";
        
        break;
    case 2:
    cout<<"tues";
        
        break;
    case 3:
    cout<<"weds";
        
        break;
    case 4:
    cout<<"thurs";
        
        break;
    case 5:
    cout<<"fri";
        
        break;
    case 6:
    cout<<"sat";
        
        break;
    case 7:
    cout<<"sun";
      
        break;    

        default:
    cout<<"invalid";
        break;
    }
    return 0;
}
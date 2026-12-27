#include <iostream>
using namespace std;

int main() {              // check no lies in which quadrant
    float x,y;
    cout<<"enter your both coordinate"<<endl;
    cin>>x>>y;
    if(x == 0 and y == 0)
    cout<<"lies on origin"<<endl;
    if(x>0 and y>0)
    cout<<"1st quadrant"<<endl;
    if(x<0 and y>0)
    cout<<"2nd quadrant"<<endl;
    if(x<0 and y<0)
    cout<<"3rd quadrant"<<endl;
    if(x>0 and y<0)
    cout<<"4th quadrant"<<endl;
    return 0;
}
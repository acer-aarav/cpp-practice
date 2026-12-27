#include <iostream>
using namespace std;

int main() {
    int sp ,cp;
    cout<<"enter your sp"<<endl;
    cin>>sp;
    cout<<"enter your cp"<<endl;
    cin>>cp;
    if(sp>cp)
    cout<<"profit"<<endl;
    else if (sp<cp)
    cout<<"loss"<<endl;
    else if (sp==cp)
    cout<<"no profit or loss"<<endl;
    return 0;
}
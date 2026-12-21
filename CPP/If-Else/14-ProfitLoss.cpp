#include<iostream>
using namespace std;
int main()
{
    cout<<"Enter Cost Price: ";
    int cp;
    cin >>cp;
    cout<<"Enter Selling Price: ";
    int sp;
    cin >>sp;
    if(cp == sp) cout<<"No Profit or loss";
    else if (cp < sp) cout<<"profit is "<<sp-cp;
    else cout<<"Loss is "<<cp-sp;


    // if(cp == sp) cout<<"No Profit or loss";
    // if (cp < sp) cout<<"profit";
    // if (cp > sp) cout<<"Loss";
}
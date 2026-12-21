#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"ENTER A NUMBER: ";
    cin >>n;
    if(n < 0) n *= -1;
    cout<<n;

    // if(n < 0) cout<<"Absolute Value: "<<-n;
    // else cout<<"Absolute Value: "<<n;
}


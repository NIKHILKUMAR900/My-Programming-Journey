#include<iostream>
using namespace std;
int main()
{
    int a,b,c;
    cout<<"Enter 3 num: ";
    cin>>a>>b>>c;
                //better code
    if( a >= b && a >= c) cout<<a<<" is A Bigger Number";
    else if( b >= a && b >= c) cout<<b<<" is A Bigger Number";
    else cout<<c<<" is A Bigger Number";
  

                    //Nested IF Else


    // if(a > b){
    //     if(a > c) cout <<a<<" is a biggets number";
    //     else // c > a > b
    //         cout<<c<<" is a largest number";
    // }
    // else { // b > a
    //     if (b > c) cout <<b<<" is a biggets number";
    //     else // c > b > a
    //         cout <<c<<" is a biggets number";
    // }
}
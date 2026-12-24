#include<iostream>
using namespace std;
int main()
{
    int a;
    cout <<"Enter a Digit: ";
    cin >> a;
    int b;
    cout <<"Enter a Digit: ";
    cin >> b;
    int c;
    cout <<"Enter a Digit: ";
    cin >> c;

    if(a < b){
        if (a < c)
        cout <<a<<" is a smallest number";
        else cout<<c<<" is a smallest number";
    } 
    else{ 
        if(b < c) cout<<b<<" IS a smallest Number";
        else cout<<c<<" is a smallest number";
    }


}
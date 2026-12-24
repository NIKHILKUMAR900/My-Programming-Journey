#include<iostream>
using namespace std;
int main()
{
    // int ch;
    char x;
    cout<<"Enter Any Alphabet: ";
    cin>>x;
    // if((int)ch >= 65 && (int)ch <= 90)cout<<"Capital Alphabet"; //its work.
    if(x >= 65 && x <= 90)cout<<"Capital Alphabet"; //2nd way to do.
    else cout<<"small Alphabet";
}
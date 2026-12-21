#include<iostream>
using namespace std;
int main()
{
    cout<<"Enter Any Real Num: ";
    float num;
    cin >>num;
    int y = (int)num;
    if (y == num) cout<<"This is an Integer";
    else (cout<<"this is not an Integer");
}
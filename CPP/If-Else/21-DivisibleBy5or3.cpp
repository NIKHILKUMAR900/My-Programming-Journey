#include<iostream>
using namespace std;
int main()
{
    int n;
    cout <<"Enter The Number: ";
    cin >>n;
    if (n%5==0 || n%3==0)cout<<"This Number Divisible By 3 or 5";
    else cout<<"This Number not Divisible By 3 or 5";
}
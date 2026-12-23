#include<iostream>
using namespace std;
int main()
{
    int a,b,c;
    cout <<"Enter 3 Number: ";
    cin >>a>>b>>c;
    if (a+b > c && a+c > b && b+c > a) cout<<"Valid triangle";
    else cout<<"invalid triangle";
}
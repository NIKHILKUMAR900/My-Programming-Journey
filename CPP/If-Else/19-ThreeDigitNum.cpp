#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"Enter A Number: ";
    cin>>n;
     if(n >= 100){
        if(n <= 999) cout<<"3 digit Number";
        else cout<<"Not a 3 digit number";
     }
     else cout<<"its not a 3 digit Number";  
}
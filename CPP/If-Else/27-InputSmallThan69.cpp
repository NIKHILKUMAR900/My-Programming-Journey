#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"Enter A digit: ";
    cin >>n;
   // if(abs(n) < 69){ //abs == absolute, its convert negative value to positive and remain 
        //positive value to positive.

        if( n < 69 && n > -69){
        cout <<"Its Magnitude is Small Than 69";
    }
    else cout<< "Magnitude is not smaller than 69";
}
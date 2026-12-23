#include<iostream>
using namespace std;
int main()
{
    int x;
    cout <<"Enter Any Digit: ";
    cin >>x;
    if(x%3==0 && x%5==0) cout<<"Summit";
    else if(x%5==0) cout<<"Nikhil";
    else if(x%3==0) cout<<"Anuj";
    else cout<<"Baag jaa";

    // if(x%5 != 0 && x%3 !=0) cout<<"Hitesh";
    // if(x%5 == 0 && x%3 !=0) cout<<"rahul";
    // if(x%5 == 0 && x%3 ==0) cout<<"Anuj";
    // if(x%5 != 0 && x%3 ==0) cout<<"Shekhar";

}

#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"Enter Number: ";
    cin>>n;
    int count = 0;

    for(int i = 1; i <= sqrt(n); i++){
        if(n%i == 0)
        {
            count++;
        }
        
    }
        if(count == 1) cout<<"Neither Prime not Composite";
        else if(count >= 3) cout<<"Composite Number";
        else cout<<"Prime Number";
}    
#include<iostream>
using namespace std;
int main()
{
    // for(int i =1; i <= 100; i++){
    //    if(i%3==0 && i%2 !=0) cout<<i<<" ";
    // }

    for(int i = 3; i <= 100; i +=6){
        cout<<i<<" ";
    }
}
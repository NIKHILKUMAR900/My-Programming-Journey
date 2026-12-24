#include<iostream>
using namespace std;
int main()
{
    int Rectangle,Perimeter;
    cout <<"Length: "; 
    int Length;
    cin >>Length;
    cout <<"Area: "; 
    int Breath;
    cin >> Breath;

    Rectangle = (Length * Breath);
    Perimeter = 2*(Length * Breath);
    if (Rectangle > Perimeter) cout<<"Area of rectangle is greater than its perimeter";
    else cout<<"Area of perimeter is greater than its rectangle";
    
}
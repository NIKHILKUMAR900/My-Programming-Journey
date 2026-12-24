#include<iostream>
using namespace std;
int main()
{
    int x;
    cout <<"Enter Value of x: ";
    cin >> x;
    int y;
    cout <<"Enter Value of y: ";
    cin >> y;

    if ( x == 0 && y ==0 ){
        cout<<x<<y<<"Pointer are in origin";
    }
    else if( x > 0 && y > 0){
        cout<<"pointer Are In 1st Quadrant";
    }
    else if( x < 0 && y > 0){
        cout<<"pointer Are In 2st Quadrant";
    }
    else if( x < 0 && y < 0){
        cout<<"pointer Are In 3st Quadrant";
    }
    else if( x > 0 && y < 0){
        cout<<"pointer Are In 4st Quadrant";
    }
      else if (x == 0)
        cout << "Y-axis";

    else
        cout << "X-axis";

}
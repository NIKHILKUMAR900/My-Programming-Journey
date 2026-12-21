//.  ( >,<,==,!= ). ----> this are Relational Operators generally used to assing the value or compare.

#include<iostream>
using namespace std;
int main()
{
    cout <<(5>3)<<endl;    //If Condition is true its show '1' that means true.
    cout <<(5<3)<<endl;    //If Condition is true its show '0' that means false.
    cout <<(5==3)<<endl;    //If Condition is true its show '0' that means false.
    cout <<(5==5)<<endl;    //If Condition is true its show '1' that means true.
    cout <<(5!=3)<<endl;    //If Condition is true its show '1' that means true.

    int x = 3;
    int y = 9;

    bool a = (x != y);    //store value in bool
    cout <<a<<endl;

}
//My First Code
#include<iostream>
using namespace std;
int main()
{
    cout<<"hello nikhil" <<endl;  //for taking output we used 'cout' in small with this '<<' arrow
    cout<<"Hello Anuj\n";   // '\n' called as escape sequence
    cout<<18*5<<endl;
    cout<<"18\n";
}



//––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––

// Declaration of variable

#include<iostream>
using namespace std;
int main()
{
    int a; //declaration
    a = 10; //initialization
    cout<<a<<endl;
    int j = 43, b = 87;
    // cout<<a<<j<<b;  //chipak ke aae jayega

    a = 69;
    cout<<a<<endl;
}


//––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––

// Learning Stuff

#include<iostream>
using namespace std;

int main()
{
    int a = 7;
    int b = 10;

    a = b;   // a = b represent 'a' ke andhar 'b' ke value aae jayega 
    cout<<a<<endl;
    cout<<b<<endl;
    return 0;
}



//––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––



#include<iostream>
using namespace std;

int main()
{
    int x = 10;
    x = x * 3;

    cout<<x<<endl;

    x = x - 5;
    cout<<x<<endl;

    x += 7;
    cout<<x<<endl;
}



//––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––



#include<iostream>
using namespace std;
int main()
{
    int x = 39;
    int y = 10;

    cout<<x+y<<endl;
    cout<<x*y<<endl;
    cout<<x/y<<endl;
    cout<<x-y<<endl;
}


//––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––




#include<iostream>
using namespace std;
int main(){
float x = 5;
float y = 2;

cout<<x+y<<endl;
cout<<x*y<<endl;
cout<<x/y<<endl;
cout<<x-y<<endl;
}


//––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––


//FIND AREA OF CIRCLE

#include<iostream>
using namespace std;
int main()
{
    // float a = 5;
    // cout << 3.14 * a * a << endl;
    cout << "Enter Value: ";
    float radius;
    cin >> radius;
    float area = 3.141592*radius*radius;
    cout <<"Area of circle is: ";
    cout << area <<endl;
}

//––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––

//FIND SQUARE OF NUMBER

#include<iostream>
using namespace std;

int main()
{
    cout <<"Enter Any Value: ";
    float num1;
    cin >> num1;

    float num2 = num1 * num1;
    cout << "Square of Number: ";
    cout << num2;

}

//––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––

//FIND SUM OF TWO NUMBER

#include<iostream>
using namespace std;

int main()
{
    int a,b;
    cout << "Enter 1st value: ";
    cin >> a;
    cout << "Enter 2nd value: ";
    cin >> b;
    int sum = a + b;
    cout << "The sum of Num: ";
    cout << sum;

}

//––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––


//FIND SIMPLE INSTREST USING CPP

#include<iostream>
using namespace std;
int main()
{
    float p,r,t;
    cout <<"Enter Principle: ";
    cin >>p;
    cout <<"Enter Rate: ";
    cin >>r;
    cout <<"Enter Time: ";
    cin >>t;

    float SI = (p*r*t)/100;
    cout <<"Simple Instrest: "<<SI;
}


//––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––



#include<iostream>
using namespace std;
int main()
{
    cout << 5 % (-7)<<endl;
    cout << (-34)%10<<endl;
    cout << 5 % (-7)<<endl;
}


//––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––


//LEARNING TYPECASTING

#include<iostream>
using namespace std;
int main()
{
    // char x = 'Z';
    // int ascii = (int)x;  //explicit typecasting
    // cout << ascii;


    char x = 'Z';
    int ascii = x;  //implicit typecasting
    cout << ascii;
}




//Typecasting

// when int ----> char,  char--------> int





//––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––––

#include<iostream>
using namespace std;
int main()
{
    int x = 10;
    cout << x << endl;
    --x;
    cout <<x;
}






//––––––––––––––––––––––––––––––––––––––––––––BASIC CPP- END HERE–––––––––––––––––––––––––
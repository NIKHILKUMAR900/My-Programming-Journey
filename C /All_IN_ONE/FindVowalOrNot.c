/*Write a program to find out whather the enter charcter is vowal or not*/
// #include<stdio.h>
// int main(){

//     char ch;
//     printf("Enter any character: ");
//     scanf("%c", &ch);

//     switch(ch){
// case('a'):
//     printf("Vowel");
//     break;
// case('e'):
//     printf("Vowel");
//     break;
// case('i'):
//     printf("Vowel");
//     break;
// case('o'):
//     printf("Vowel");
//     break;
// case('u'):
//     printf("Vowel");
//     break;
// default:
//     printf("Constant");
//     break;
//         case('a'):
//         case('e'):
//         case('i'):
//         case('o'):
//         case('u'):
//         case('A'):
//         case('E'):
//         case('I'):
//         case('O'):
//         case('U'):
//             printf("vowel");
//             break;
//         default:
//             printf("Constant");
//             break;
//     }
// return(0);

// }
// .
// .
// .
/*Write a program to ask few que. and answer them using switch case*/
// #include <stdio.h>
// int main()
// {
//     int n;
//     printf("\n 1) whats is your name: ");
//     printf("\n 2) Whats is your age: ");
//     printf("\n 3) what is y your section: ");
//     printf("\n 4) what is your course name: ");
//     printf("\n enter your option: ");
//     scanf("%d", &n);
//     switch (n)
//     {
//     case (1):
//         printf("My name is nikhil");
//         break;

//     case (2):
//         printf("My age id 20");
//         break;

//     case (3):
//         printf("My section is 2611");
//         break;

//     case (4):
//         printf("My couse is BCA AIML");
//         break;
//     default:
//         printf("Wrong option");
//         break;
//     }
//     return (0);
// }

/*Write a program to find out whather the enter charcter is vowal or not*/
#include<stdio.h>
int main(){
    char ch;
        printf("Enter Your Charcter: ");
        scanf("%c", &ch);

    switch(ch){
        case('a'):
            printf("this is vowel");
        break;
        case('e'):
            printf("this is vowel");
        break;    
        case('i'):
            printf("this is vowel");
        break;    
        case('o'):
            printf("this is vowel");
        break;    
        case('u'):
            printf("this is vowel");
        break;
        
        default:
            printf("Constant");
        break;
    }        
    return(0);
}
#include<stdio.h>
int main(){
    int num1, num2;
    char oper;
    printf("Enter your 1st num1: ");
    scanf("%d", &num1);

    printf("Enter your 2nd num2: ");
    scanf("%d", &num2);

    printf("What you want to: +,-,*,/: ");
    scanf(" %c",&oper);

    if(oper == '+'){
        printf("%d", num1 + num2);
        
    }
    else if(oper == '-'){
    printf("%d", num1 - num2);
        
    }
    else if(oper == '*'){
    printf("%d", num1 * num2);
    }
    else if(oper == '/'){
        printf("%d", num1 / num2);
    }
    else printf("Invalid Operator");
    return(0);
}
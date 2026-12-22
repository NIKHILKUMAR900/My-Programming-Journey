#include<stdio.h>
void multiply(int a, int b){
    int mul = a * b;
    printf("Multiply = %d", mul);
    return;
}
int main(){
    int a,b;
    printf("Enter Any Two Value: ");
    scanf("%d %d", &a, &b);
    
    multiply(a,b);
    return 0;
    
}

// write a program to find a a grp of value.
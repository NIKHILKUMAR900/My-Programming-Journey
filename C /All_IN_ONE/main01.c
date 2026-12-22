//Write a program to print the table of number entered
#include<stdio.h>
int main(){
int n, k=1;

printf("Input any number: ");
scanf("%d", &n);
while (k <=10)
{
    printf("%d * %d = %d\n",n, k, n*k );
    k++;
}
return(0);


}

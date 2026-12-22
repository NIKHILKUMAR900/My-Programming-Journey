//Write a program to print the table of give num.  and also ensure the input should be bigger than 0.
#include<stdio.h>
int main(){
int n,k;

printf("Enter a Number: ");
scanf("%d",&n);

x:

    if ( n <=0 )
        goto x;

for (k =1; k<=10; k++)
{
    printf("\n%d *%d = %d", n,k, n*k);
}
return(0);

}

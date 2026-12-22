//Write a programm to take N number of value from user and print the sum, and avg. of this number.
#include<stdio.h>
int main(){
int n, k, s=0, a=0, v;

printf("Enter the number of input you need: ");
scanf("%d", &n);
printf("Enter %d values: ", n);
for(k=1; k<=n; k++)
{
scanf("%d", &v);
s =s+v;

}
printf("\n sum = %d", s);
a = s/n;
printf("\n Average value= %d", a);
return(0);


}

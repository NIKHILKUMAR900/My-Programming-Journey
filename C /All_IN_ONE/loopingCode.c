//write a program to print a series of no. starting from 1 to 10.
#include<stdio.h>
int main(){

int k = 1;

while(k <= 10)
{
    printf("\n%d", k);
    k = k+1; //if we not put k+1 its make infinite loof
}
return(0);
}

// also we writee ****k= k+1**** "or" ****k += 1**** "or"  ****k++****




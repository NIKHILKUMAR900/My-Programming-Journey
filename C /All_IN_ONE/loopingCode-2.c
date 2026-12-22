
#include<stdio.h>
int main(){

int k = 11;

do
{
    printf("\n%d", k);
    k = k+1; //if we not put k+1 its make infinite loof
}  while(k<=10);
return(0);
}

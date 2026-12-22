//Write a program to print the table of 1 to 10.

#include<stdio.h>
int main(){


int r, c;

for(r = 1 ; r <= 11  ;r++  )
{
    for(c = 1 ; c <= r ; c++  )  
{
    printf("%d * %d = %d", c,r);
}
printf("\n");
}
return(0);

}




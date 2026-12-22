#include<stdio.h>
int main(){
int m1, m2, m3, s, p;
printf("input three subject marks: ");
scanf("%d %d %d", &m1, &m2, &m3);
s = m1 + m2 + m3;
p = ( s / 300 * 100);
if ( m1 <=100)
printf("possible");
// else
// printf("Not possible");
if ( m2 <=100)
printf(" possible");
// else
// printf("Not possible");
if ( m3 <=100)
printf("possible");
else
printf("Not possible");
// if ( p = "not possible")
// printf()
// else
// printf();
if ( p >=40)
printf("pass");
else
printf("fail");
//if (p >=101);
//printf("Error and Not Possible")
return(0);

}

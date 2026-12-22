#include<stdio.h>
int main(){
int m1, m2, m3, s, p;
printf("input three subject marks: ");
scanf("%d %d %d", &m1, &m2, &m3);
s = m1 + m2 + m3;
p = ( s / 300 * 100);
if ( p >=40)
printf("pass");
else
printf("fail");
return(0);

}

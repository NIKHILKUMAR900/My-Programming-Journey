#include<stdio.h>
int main(){
int s1, s2, s3, add, per;

printf("s1: ");
scanf("%d", &s1);

printf("s2: ");
scanf("%d", &s2);

printf("s3: ");
scanf("%d", &s3);

add = s1+s2+s3;
per = (add / 300)*100;

if ( per >40)
printf("pass");
else
printf("fail");
return(0);
}

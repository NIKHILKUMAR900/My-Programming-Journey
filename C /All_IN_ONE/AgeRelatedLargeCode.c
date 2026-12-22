#include<stdio.h>
int main(){
int m1, m2, m3, sum, per;
x:
printf("Input your marks-1: ");
scanf("%d", &m1);
if (m1 >100)
goto x;
y:
printf("Input your marks-2: ");
scanf("%d", &m2);
if (m2>100)
goto y;
z:
printf("Input your marks-3: ");
scanf("%d", &m3);
if(m3>100)
goto z;

sum = m1+m2+m3;
per = (sum/300*100);

if (per<40)
    printf("FAIL");

else if (per <= 60)
    printf("PASS");

else if (per <= 80)
    printf("FIRST");
else
printf("MERIT");
return(0);

}

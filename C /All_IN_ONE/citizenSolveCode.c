//write a programm to check whather an individual is allow to cast the vote, the eligibility for the
//a paerson shold have age more than 18, and should be and india citizen.

#include<stdio.h>
int main(){
int age;
char citizen;

printf("Are you Indian Citizen(y/n): ");
scanf("%c", &citizen);


printf("Enter your age: ");
scanf("%d", &age);


if
    (age > 18 && (citizen == 'y'))
    printf("Eliglible");
 else
    printf("NOt Eligible");

return(0);



}

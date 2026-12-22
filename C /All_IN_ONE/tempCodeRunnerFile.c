#include<stdio.h>
int main(){
    char oper,odd,even,Number;

    printf("Enter your Number: ");
    scanf("%d", &Number);

    if ((Number % 2) != 0){
    printf("%d",odd );
    }
    else
     printf("even");

    return(0);
}
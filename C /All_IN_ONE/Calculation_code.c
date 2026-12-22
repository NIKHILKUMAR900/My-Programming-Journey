#include<stdio.h>
int main(){
int n1, n2, sub, add, mul, div;

    printf("n1: ");
    scanf("%d", &n1);

    printf("n2: ");
    scanf("%d", &n2);

    sub = n1 - n2;
    add = n1 + n2;
    mul = n1 * n2;
    div = n1 / n2;

    printf("\n substraction=%d",  sub );
    printf("\n addition=%d", add  );
    printf("\n multplication=%d", mul  );
    printf("\n division=%d", div  );

return(0);


}
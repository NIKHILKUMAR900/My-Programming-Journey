#include<stdio.h>
int main(){
    int n1, n2, st, d, m, a;
    printf("Enter any value: ");
    scanf("%d %d", &n1, &n2);
    st = n1 - n2;
    d = n1 / n2;
    m = n1 * n2;
    a = n1 + n2;
    printf("\n sum = %d", a ),
    printf("\n division = %d", d);
    printf("\n multiplication = %d", m);
    printf("\n subtraction = %d", st);
    return(0);
    
    
    
}
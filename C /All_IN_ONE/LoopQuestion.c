#include<stdio.h>
int main(){
int n1,n2,n3,n4;

 for(n1 =1  ;n1 <=5   ; n1++)
 {
  for(n2 =4  ; n2>= n1  ;  n2--  ){
     printf(" ");
  }
  
  for(n3 =1  ;n3 <=n1 ; n3++  ){
     printf("%d",n3);
  }
  
  
 for(n4 =n1-1 ; n4 >=1 ; n4--  ){
     printf("%d", n4);
  }
 printf("\n");
 
}

    return(0);
}

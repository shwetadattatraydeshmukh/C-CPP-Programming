#include<stdio.h>
int main(){
    int a = 3;
    int res = (a&1);
    if((res == 0))
      printf("%d is even",a);
     
    else
          printf("%d is odd",a);

   return(0);



}
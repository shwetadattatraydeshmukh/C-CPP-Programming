#include<stdio.h>
int main(){
    int a = 1;
    while(a<=5){
        
            printf("* ");
            a++;
        }
          printf("\n");
           
        int c =1;
        while(c<=3){

          int b= 1;
        while(b<=5){
          if((b==1)||(b==5))
            printf("* ");
          else
             printf("  ");
            b++;
        }
        printf("\n");
        c++;
     }
      int d = 1;
    while(d<=5){
        
            printf("* ");
            d++;
        }


    return(0);
}
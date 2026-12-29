#include<stdio.h>
int main(){
    int a = 5;
    while(a>=1){
        
            printf("\n");
            int b =1;
            while(b<=a){
                printf("* ");
                b++;
            }
            
            a--;
        }

    return(0);
}
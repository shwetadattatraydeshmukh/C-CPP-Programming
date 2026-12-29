#include<stdio.h>
int main(){
    int a = 1;
    while(a<=5){
        
            printf("\n");
            int b =1;
            while(b<=a){
                printf("* ");
                b++;
            }
            
            a++;
        }

    return(0);
}
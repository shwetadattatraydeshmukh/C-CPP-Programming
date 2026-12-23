#include<stdio.h>
int main(){
    char ch = '1';
    if(ch == 'a'||ch == 'e'||ch == 'i'||ch == 'o'||ch == 'u')
        
          printf("Swar");

    else if(ch == 'A'||ch == 'E'||ch == 'I'||ch == 'O'||ch == 'U')
          printf("Swar");
     
   else if(ch < 'Z' && ch > 'A')
          printf("%c is vaynjan",ch);

    else
          printf("not a valid character");

   return(0);

}
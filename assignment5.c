#include<stdio.h>

int main()
{
    int a = 1;

    while(a <= 5)
    {
        int b = 1;

        while(b <= 5-a)
        {
            printf(" ");
            b++;
        }

        int c = 1;

        while(c <= a)
        {
            printf("* ");
            c--;
        }

        printf("\n");
        a++;
    }

    return 0;
}


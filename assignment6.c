
#include<stdio.h>

int main()
{
    int a = 5;

    while(a >= 1)
    {
        int b = 1;

        while(b <= 5-a)
        {
            printf("  ");
            b++;
        }

        int c = 1;

        while(c <= a)
        {
            printf("* ");
            c++;
        }

        printf("\n");
        a--;
    }

    return 0;
}

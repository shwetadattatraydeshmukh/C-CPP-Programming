#include <stdio.h>

int main() {
    int a = 5;
    int i = 1;

    while (i <= a) {
        int b = 1;

        while (b <= a - i) {
            printf(" ");
            b++;
        }

        int c = 1;
        while (c <= 2 * i - 1) {
            printf("*");
            c++;
        }

        printf("\n");
        i++;
    }

     int d = 4;
    int n = d;

    while (n >= 1) {
        int e = 1;

        while (e <= d - n) {
            printf(" ");
            e++;
        }

        int f = 1;
        while (f<= 2 * n - 1) {
            printf("*");
            f++;
        }

        printf("\n");
        n--;
    }
 
return 0;
}

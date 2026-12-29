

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

    return 0;
}

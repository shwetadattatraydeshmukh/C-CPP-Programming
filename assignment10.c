
#include <stdio.h>

int main() {
    int a = 5;
    int i = 1;

    // Upper half
    while (i <= a) {
        int b = 1;

        while (b <= i) {
            printf("* ");
            b++;
        }

        printf("\n");
        i++;
    }

    // Lower half
    i = a - 1;

    while (i >= 1) {
        int b = 1;

        while (b <= i) {
            printf("* ");
            b++;
        }

        printf("\n");
        i--;
    }

    return 0;
}

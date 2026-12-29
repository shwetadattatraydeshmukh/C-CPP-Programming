#include <stdio.h>

int main() {
    int n = 15;
    int r = 1;
    int mid = (n / 2) + 1; /* mid = 8 */

    while (r <= n) {
        int c = 1;

        while (c <= n) {
            if(((r == 1 || r == n) && c > 1 && c < n) || ((c == 1 || c == n) && r > 1 && r < n)) {
                printf("*");
            } else {
                printf(" ");
            }

            c++;
        }

        printf("\n");
        r++;
    }

    return 0;
}
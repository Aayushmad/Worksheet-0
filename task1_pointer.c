#include <stdio.h>

int main() {
    int n = 5;
    int *ptr_to_n = &n;

    (*ptr_to_n)++;   // increase value of n via pointer

    printf("Value of n: %d\n", n);
    return 0;
}

#include <stdio.h>

int compare(int *a, int *b, int length) {
    if (a == NULL || b == NULL) return 0;

    for (int i = 0; i < length; i++) {
        if (*(a + i) != *(b + i)) {
            return 0;
        }
    }
    return 1;
}

int main() {
    int x[] = {1, 2, 3};
    int y[] = {1, 2, 3};

    if (compare(x, y, 3))
        printf("Arrays are equal\n");
    else
        printf("Arrays are NOT equal\n");

    return 0;
}

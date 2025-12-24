#include <stdio.h>

int main() {
    FILE *file = fopen("foo.txt", "r");
    int num, sum = 0;

    if (file == NULL) {
        printf("File not found\n");
        return 1;
    }

    while (fscanf(file, "%d", &num) != EOF) {
        sum += num;
    }

    fclose(file);
    printf("Sum: %d\n", sum);

    return 0;
}

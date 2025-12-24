// OPERATING SYSTEM WORKSHEET

//  PART 1: Compiling C with clang (Hello World)

#include <stdio.h>

int main(void) {
    printf("Hello World\n");
    return 0;
}

// TASK 1: Create a pointer to n, increase n using the pointer, and print it.

#include <stdio.h>

int main() {
    int n = 5;
    int *ptr_to_n = &n;

    (*ptr_to_n)++;   // increase value of n via pointer

    printf("Value of n: %d\n", n);
    return 0;
}

//Task 2: Array + pointer iteration
//Create array {10, 30, 2000}
//Use pointer to loop
//Print value and address

#include <stdio.h>

int main() {
    int arr[3] = {10, 30, 2000};
    int *ptr = arr;

    for (int i = 0; i < 3; i++) {
        printf("Value: %d, Address: %p\n", *(ptr + i), (ptr + i));
    }

    return 0;
}

//Compare two arrays using pointers
//Goal
//Function takes two pointers + length
//Return 1 if same, else 0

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

//Task 4: Read numbers from file & print sum

10
20
30
40
54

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

//Task 5: Swap function using void pointers

#include <stdio.h>

void swap(void *x, void *y) {
    int temp = *(int *)x;
    *(int *)x = *(int *)y;
    *(int *)y = temp;
}

int main() {
    int a = 5, b = 10;

    swap(&a, &b);

    printf("a = %d, b = %d\n", a, b);
    return 0;
}

//Task 6: Print a 2D array using pointer
//Print a 2D array using 1D pointer math

#include <stdio.h>

void print_array(int *arr, int width, int height) {
    for (int i = 0; i < height; i++) {
        for (int j = 0; j < width; j++) {
            printf("%d ", *(arr + i * width + j));
        }
        printf("\n");
    }
}

int main() {
    int matrix[2][3] = {
        {1, 2, 3},
        {4, 5, 6}
    };

    print_array((int *)matrix, 3, 2);
    return 0;
}






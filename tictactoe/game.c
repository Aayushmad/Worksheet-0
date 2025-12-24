#include <stdio.h>
#include "game.h"

void print_board(char *board) {
    for (int i = 0; i < 9; i++) {
        printf(" %c ", board[i]);
        if (i % 3 != 2) printf("|");
        if (i % 3 == 2 && i != 8)
            printf("\n-----------\n");
    }
    printf("\n");
}

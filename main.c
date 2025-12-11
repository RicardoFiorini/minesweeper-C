#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "minesweeper.h"

int main() {
    srand(time(NULL));
    int rows, cols, bombs, firstMove = 1;
    int x, y;
    char action;

    printf("Campo Minado - Terminal (C)\n");
    printf("Escolha a dificuldade:\n");
    printf("1. Fácil (8x8, 10 bombas)\n");
    printf("2. Médio (16x16, 40 bombas)\n");
    printf("3. Difícil (24x24, 99 bombas)\n");
    int opt;
    scanf("%d", &opt);

    switch (opt) {
        case 1: rows = 8; cols = 8; bombs = 10; break;
        case 2: rows = 16; cols = 16; bombs = 40; break;
        case 3: rows = 24; cols = 24; bombs = 99; break;
        default: rows = 8; cols = 8; bombs = 10;
    }

    Board *board = createBoard(rows, cols, bombs);

    while (1) {
        printBoard(board, 0);
        printf("Digite a ação (r = revelar, f = flag): ");
        scanf(" %c %d %d", &action, &x, &y);

        if (action == 'f') {
            if (x >= 0 && x < rows && y >= 0 && y < cols)
                board->grid[x][y].flagged = !board->grid[x][y].flagged;
        } else if (action == 'r') {
            if (firstMove) {
                placeBombs(board, x, y);
                calculateHints(board);
                firstMove = 0;
            }

            if (board->grid[x][y].isBomb) {
                printf("BOOM! Você perdeu.\n");
                printBoard(board, 1);
                break;
            } else {
                revealCell(board, x, y);
                if (checkVictory(board)) {
                    printf("Parabéns! Você venceu!\n");
                    printBoard(board, 1);
                    break;
                }
            }
        } else {
            printf("Ação inválida!\n");
        }
    }

    freeBoard(board);
    return 0;
}

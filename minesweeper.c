#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "minesweeper.h"

Board* createBoard(int rows, int cols, int bombs) {
    Board *b = malloc(sizeof(Board));
    b->rows = rows;
    b->cols = cols;
    b->totalBombs = bombs;

    b->grid = malloc(rows * sizeof(Cell*));
    for (int i = 0; i < rows; i++) {
        b->grid[i] = malloc(cols * sizeof(Cell));
        for (int j = 0; j < cols; j++) {
            b->grid[i][j] = (Cell){0, 0, 0, 0};
        }
    }

    return b;
}

void freeBoard(Board *b) {
    for (int i = 0; i < b->rows; i++)
        free(b->grid[i]);
    free(b->grid);
    free(b);
}

void placeBombs(Board *b, int firstX, int firstY) {
    int placed = 0;
    while (placed < b->totalBombs) {
        int x = rand() % b->rows;
        int y = rand() % b->cols;
        if ((x == firstX && y == firstY) || b->grid[x][y].isBomb)
            continue;
        b->grid[x][y].isBomb = 1;
        placed++;
    }
}

void calculateHints(Board *b) {
    for (int i = 0; i < b->rows; i++) {
        for (int j = 0; j < b->cols; j++) {
            if (b->grid[i][j].isBomb) continue;
            int count = 0;
            for (int dx = -1; dx <= 1; dx++)
                for (int dy = -1; dy <= 1; dy++) {
                    int ni = i + dx;
                    int nj = j + dy;
                    if (ni >= 0 && ni < b->rows && nj >= 0 && nj < b->cols)
                        if (b->grid[ni][nj].isBomb) count++;
                }
            b->grid[i][j].adjacentBombs = count;
        }
    }
}

void printBoard(Board *b, int revealAll) {
    printf("   ");
    for (int j = 0; j < b->cols; j++)
        printf("%2d ", j);
    printf("\n");

    for (int i = 0; i < b->rows; i++) {
        printf("%2d ", i);
        for (int j = 0; j < b->cols; j++) {
            if (revealAll && b->grid[i][j].isBomb) printf(" * ");
            else if (b->grid[i][j].flagged) printf(" F ");
            else if (!b->grid[i][j].revealed) printf(" # ");
            else if (b->grid[i][j].adjacentBombs == 0) printf(" . ");
            else printf(" %d ", b->grid[i][j].adjacentBombs);
        }
        printf("\n");
    }
}

void revealZeros(Board *b, int x, int y) {
    if (x < 0 || x >= b->rows || y < 0 || y >= b->cols)
        return;
    if (b->grid[x][y].revealed || b->grid[x][y].flagged)
        return;
    b->grid[x][y].revealed = 1;
    if (b->grid[x][y].adjacentBombs > 0)
        return;

    for (int dx = -1; dx <= 1; dx++)
        for (int dy = -1; dy <= 1; dy++)
            if (dx || dy)
                revealZeros(b, x + dx, y + dy);
}

void revealCell(Board *b, int x, int y) {
    if (x < 0 || x >= b->rows || y < 0 || y >= b->cols)
        return;
    if (b->grid[x][y].revealed || b->grid[x][y].flagged)
        return;
    b->grid[x][y].revealed = 1;
    if (b->grid[x][y].adjacentBombs == 0)
        revealZeros(b, x, y);
}

int checkVictory(Board *b) {
    int revealed = 0;
    for (int i = 0; i < b->rows; i++)
        for (int j = 0; j < b->cols; j++)
            if (b->grid[i][j].revealed) revealed++;
    return revealed == (b->rows * b->cols - b->totalBombs);
}

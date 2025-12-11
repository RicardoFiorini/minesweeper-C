#ifndef MINESWEEPER_H
#define MINESWEEPER_H

typedef struct {
    int isBomb;
    int revealed;
    int flagged;
    int adjacentBombs;
} Cell;

typedef struct {
    int rows;
    int cols;
    int totalBombs;
    Cell **grid;
} Board;

Board* createBoard(int rows, int cols, int bombs);
void freeBoard(Board *board);
void printBoard(Board *board, int revealAll);
void placeBombs(Board *board, int firstX, int firstY);
void calculateHints(Board *board);
void revealCell(Board *board, int x, int y);
int checkVictory(Board *board);
void revealZeros(Board *board, int x, int y);

#endif

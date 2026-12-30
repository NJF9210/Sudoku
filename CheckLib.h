#ifndef _CHECKLIB_H
#define _CHECKLIB_H

int CheckRow(int Board[][9], int row, int number);
int CheckCol(int Board[][9], int col, int number);
int CheckSquare(int Board[][9], int number, int row, int col);

#endif
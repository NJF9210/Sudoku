#include <stdio.h>
#include <stdlib.h>
#include "CheckLib.h"

int CheckRow(int Board[][9], int row, int number)
{
    if(number == 0)
    {
        return 1;
    }
    if(row > 8 || row < 0)
    {
        return 0;
    }
    for(int c = 0; c < 9; c++)
    {
        if(Board[row][c] == number)
        {
            return 0;
        }
    }
    return 1;
}

int CheckCol(int Board[][9], int col, int number)
{
    if(number == 0)
    {
        return 1;
    }
    if(col > 8 || col < 0)
    {
        return 0;
    }
    for(int r = 0; r < 9; r++)
    {
        if(Board[r][col] == number)
        {
            return 0;
        }
    }
    return 1;
}

int CheckSquare(int Board[][9], int number, int row, int col)
{
    int maxRow;
    int minRow;
    int maxCol;
    int minCol;
    if(row > 8 || row < 0 || col > 8 || col < 0)
    {
        return 0;
    }
    minRow = (row < 3) ? 0 : ((row < 6) ? 3 : 6);
    maxRow = (row < 3) ? 3 : ((row < 6) ? 6 : 9);
    minCol = (col < 3) ? 0 : ((col < 6) ? 3 : 6);
    maxCol = (col < 3) ? 3 : ((col < 6) ? 6 : 9);
    for(int r = minRow; r < maxRow; r++)
    {
        for(int c = minCol; c < maxCol; c++)
        {
            if(Board[r][c] == number)
            {
                return 0;
            }
        }
    }
    return 1;
}
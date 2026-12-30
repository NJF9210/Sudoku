#include <stdio.h>
#include <stdlib.h>
#include "BoardLib.h"
#include "CheckLib.h"

void InitializeBoard(int Board[][9], int *missing)
{
    int clues = rand() % 11 + 35;
    int row, col;
    int count;
    *missing = 81 - clues;
    do
    {
        BackTracking(Board, 0);
        while(clues < 81)
        {
            row = rand() % 9;
            col = rand() % 9;
            if(Board[row][col] != 0)
            {
                Board[row][col] = 0;
                clues++;
            }
        }
        count = CountSolutions(Board, 0);
        if(count >= 2)
        {
            for(int r = 0; r < 9; r++)
            {
                for(int c = 0; c < 9; c++)
                {
                    Board[r][c] = 0;
                }
            }
            clues = 81 - *missing;
        }
    }
    while(count >= 2);
}

void PrintBoard(int Board[][9])
{
    printf(" \t  0 1 2   3 4 5   6 7 8\n\n");
    for(int r = 0; r < 9; r++)
    {
        if(r % 3 != 0)
        {
            printf("%d\t", r);
            for(int c = 0; c < 9; c++)
            {
                if(c % 3 != 0)
                {
                    printf("%d ", Board[r][c]);
                }
                else
                {
                    printf("| %d ", Board[r][c]);
                }
            }
            printf("|\n");
        }
        else
        {
            printf(" \t-------------------------\n");
            printf("%d\t", r);
            for(int c = 0; c < 9; c++)
            {
                if(c % 3 != 0)
                {
                    printf("%d ", Board[r][c]);
                }
                else
                {
                    printf("| %d ", Board[r][c]);
                }
            }
            printf("|\n");
        }
    }
}

void ChangeNumber(int Board[][9], int *missing)
{
    int number;
    int row;
    int col;
    do
    {
        printf("What new number do you want? (0-9)");
        scanf("%d", &number);
        printf("What row and column is it in?");
        scanf("%d", &row);
        scanf("%d", &col);
    }
    while(number < 0 && number > 9 && row < 0 && row >= 9 && col < 0 && col >= 9);
    Board[row][col] = number;
    if(number == 0)
    {
        *missing++;
    }
}

int BackTracking(int Board[][9], int pos)
{
    if(pos == 81)
    {
        return 1;
    }
    int row = pos / 9;
    int col = pos % 9;
    if(Board[row][col] != 0)
    {
        return BackTracking(Board, pos + 1);
    }
    int start = rand() % 9;
    for(int i = 0; i < 9; i++)
    {
        int num = (start + i) % 9 + 1;
        if(CheckRow(Board, row, num) && CheckCol(Board, col, num) && CheckSquare(Board, num, row, col))
        {
            Board[row][col] = num;
            if(BackTracking(Board, pos + 1))
            {
                return 1;
            }
            Board[row][col] = 0;
        }
    }
    return 0;
}

int CountSolutions(int Board[][9], int pos)
{
    if(pos == 81)
    {
        return 1;
    }
    int row = pos / 9;
    int col = pos % 9;
    if(Board[row][col] != 0)
    {
        return CountSolutions(Board, pos + 1);
    }
    int count = 0;
    for(int num = 1; num <= 9; num++)
    {
        if(CheckRow(Board, row, num) && CheckCol(Board, col, num) && CheckSquare(Board, num, row, col))
        {
            Board[row][col] = num;
            count += CountSolutions(Board, pos + 1);
            Board[row][col] = 0;
            if(count >= 2)
            {
                return 2;
            }
        }
    }
    return count;
}
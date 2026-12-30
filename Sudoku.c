#include "CheckLib.h"
#include "BoardLib.h"
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void)
{
    srand(time(0));
    int Board[9][9];
    for(int r = 0; r < 9; r++)
    {
        for(int c = 0; c < 9; c++)
        {
            Board[r][c] = 0;
        }
    }
    int number;
    int row;
    int col;
    int missing;
    InitializeBoard(Board, &missing);
    printf("There are %d missing numbers on the board. Find them all\n\n", missing);
    while(missing > 0)
    {
        PrintBoard(Board);
        printf("What is the number between 0-9?: ");
        scanf("%d", &number);
        printf("\nWhat is the row? (Between 0-8): ");
        scanf("%d", &row);
        printf("What is the column? (Between 0-8): ");
        scanf("%d", &col);
        if(CheckRow(Board, row, number) && CheckCol(Board, col, number) && number >= 0 && number <= 9 && CheckSquare(Board, number, row, col))
        {
            Board[row][col] = number;
            if(number != 0)
            {
                missing--;
            }
            else
            {
                missing++;
            }
            printf("There are %d numbers left.\n\n", missing);
        }
        else
        {
            printf("Wrong choice. Try again\n\n");
        }
    }
    PrintBoard(Board);
    printf("Congratulations!!! You completed the Board!!!! :)");
    return 0;
}
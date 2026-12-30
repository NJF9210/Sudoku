#ifndef _BOARDLIB_H
#define _BOARDLIB_H

#include <stdio.h>

void InitializeBoard(int Board[][9], int *missing);
void PrintBoard(int Board[][9]);
void ChangeNumber(int Board[][9], int *missing);
int BackTracking(int Board[][9], int pos);
int CountSolutions(int Board[][9], int pos);

#endif
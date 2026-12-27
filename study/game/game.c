#include <stdio.h>
#include <stdlib.h>
#include "game.h"

void displayBoard(char arr[ROWS][COLS], int row, int col)
{
    for (int i = 0; i <= col; i++)
    {
        if (i == 0)
        {
            printf("   ");
        }
        else
        {
            printf("%2d ", i);
        }
    }
    printf("\n");
    for (int i = 1; i <= row; i++)
    {
        printf("%2d ", i);
        for (int j = 1; j <= col; j++)
        {
            printf("%2c ", arr[i][j]);
        }
        printf("\n");
    }
    printf("\n");
}

void initBoard(char arr[ROWS][COLS], int row, int col, char set)
{
    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < col; j++)
        {
            arr[i][j] = set;
        }
    }
}

void setMines(char arr[ROWS][COLS], int row, int col, int mine)
{
    int count = mine;
    int x = 0;
    int y = 0;
    while (count)
    {
        x = rand() % row + 1;
        y = rand() % col + 1;
        if (arr[x][y] == '0')
        {
            arr[x][y] = '1';
            count--;
        }
    }
}

static int getMineCount(char arr[ROWS][COLS], int x, int y)
{
    int count = 0;
    for ( int i = x - 1; i <= x + 1; i++)
    {
        for (int j = y - 1; j <= y+ 1; j++)
        {
            count += arr[i][j] - '0';
        }
    }
    return count;
}

// arr1 is the mine array, arr2 is the show array
void findMine(char arr1[ROWS][COLS], char arr2[ROWS][COLS], int row, int col, int mine)
{
    int x = 0;
    int y = 0;
    int find = 0;
    while (row * col - find != mine)
    {
        printf("Please enter the coordinates of the mine you want to find (row col): ");
        scanf("%d %d", &x, &y);
        if (x < 1 || x > row || y < 1 || y > col)
        {
            printf("Invalid coordinates!\n");
            continue;
        }
        if (arr2[x][y] != '*')
        {
            printf("You have already checked this coordinate!\n");
            continue;
        }
        if (arr1[x][y] == '1')
        {
            printf("Boom! You hit a mine!\n");
            displayBoard(arr1, row, col);
            break;
        } else
        {
            arr2[x][y] = getMineCount(arr1, x, y) + '0';
            displayBoard(arr2, row, col);
            find++;
        }
    }
    if (row * col - find == mine)
    {
        printf("Congratulations! You found all the mines!\n");
        displayBoard(arr1, row, col);
    }
}
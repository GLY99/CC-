#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "game.h"

void menu()
{
    printf("---------- Menu ----------\n");
    printf("-------- 1.start ---------\n");
    printf("-------- 0.exit ----------\n");
    printf("--------------------------\n");
}

difficulty chooseDifficulty()
{
    difficulty d;
    int input = 0;
    printf("--------- Difficulty ----------\n");
    printf("--- 1.Easy   9x9   10 mines ---\n");
    printf("--- 2.Medium 16x16 40 mines ---\n");
    printf("--- 3.Hard   16x30 99 mines ---\n");
    printf("-------------------------------\n");
    if (scanf("%d", &input) != 1)
    {
        int ch;
        while ((ch = getchar()) != '\n' && ch != EOF) { }
        input = 0;  // 让下面的 switch 走 default
    }
    switch (input)
    {
    case 1:
        d.row = 9;
        d.col = 9;
        d.mine = 10;
        break;
    case 2:
        d.row = 16;
        d.col = 16;
        d.mine = 40;
        break;
    case 3:
        d.row = 16;
        d.col = 30;
        d.mine = 99;
        break;
    default:
        printf("Invalid input! Use Easy by default.\n");
        d.row = 9;
        d.col = 9;
        d.mine = 10;
        break;
    }
    return d;
}

void game(difficulty *d)
{
    char mine [ROWS][COLS];  // 存放炸弹
    char show [ROWS][COLS];  // 存放炸弹信息
    
    initBoard(mine, ROWS, ROWS, '0');
    initBoard(show, ROWS, ROWS, '*');
    
    // 打印炸弹信息
    displayBoard(show, d->row, d->col);

    // 设置雷
    setMines(mine, d->row, d->col, d -> mine);
    displayBoard(mine, d->row, d->col);  // 打印布置的雷信息

    // 排雷
    int start_time = time(NULL);
    findMine(mine, show, d->row, d->col, d->mine);
    int end_time = time(NULL);
    printf("Game time: %d seconds\n", end_time - start_time);
}

int main() 
{
    int input = 0;
    srand((unsigned int)time(NULL));  // 设置随机数种子
    do
    {
        menu();
        int r = scanf("%d", &input);
        if (r == EOF)
        {
            break;
        }
        if (r != 1)
        {
            int ch;
            while ((ch = getchar()) != '\n' && ch != EOF) { }
            printf("Invalid input, please enter a number!\n");
            continue;
        }
        switch (input)
        {
        case 1:
            printf("Game start!\n");
            difficulty d = chooseDifficulty();
            game(&d);
            break;
        case 0:
            printf("Game exit!\n");
            break;
        default:
            printf("Invalid input!\n");
            break;
        }
    } while (input);
    
    return 0;
}
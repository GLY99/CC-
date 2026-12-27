// 最大的棋盘大小
#define MAX_ROW 30
#define MAX_COL 30

// 数组大小
#define ROWS MAX_ROW + 2
#define COLS MAX_COL + 2

// 存储不同难度下的实际行数、列数和雷数
typedef struct
{
    int row;
    int col;
    int mine;
} difficulty;

void displayBoard(char arr[ROWS][COLS], int row, int col);

void initBoard(char arr[ROWS][COLS], int row, int col, char set);

void setMines(char arr[ROWS][COLS], int row, int col, int mine);

void findMine(char arr1[ROWS][COLS], char arr2[ROWS][COLS], int row, int col, int mine);
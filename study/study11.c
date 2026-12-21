# include <stdio.h>

// 一维数组形参大小可以省略，数组名存储的是数组地址
// 二维数组行可以省略，列不能省略
void set_arr(int arr[], int size)
{
    for (int i = 0; i < size; i++)
    {
        arr[i] = -1;
    }
}

void print_arr(int arr[], int size)
{
    for (int i = 0; i < size; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

void set_arr2(int arr[][5], int rows, int cols)
{
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            arr[i][j] = i + j;
        }
    }
}

void print_arr2(int arr[][5], int rows, int cols)
{
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }
}

int main()
{
    int arr[10] = {0};
    int size = sizeof(arr) / sizeof(arr[0]);
    set_arr(arr, size);
    print_arr(arr, size);

    int arr1[3][5] = {0};
    int rows = sizeof(arr1) / sizeof(arr1[0]);
    int cols = sizeof(arr1[0]) / sizeof(arr1[0][0]);
    set_arr2(arr1, rows, cols);
    print_arr2(arr1, rows, cols);
    return 0;
}
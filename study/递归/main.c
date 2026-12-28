#include <stdio.h>

int Factorial(int n)
{
    if (n == 1 || n == 0)
    {
        return 1;
    }
    return n * Factorial(n - 1);
}

// 顺序打印整数每一位
void PrintNum(int n)
{
    if (n < 10)
    {
        printf("%d\n", n);
        return;
    }
    PrintNum(n / 10);
    printf("%d\n", n % 10);
}

int main()
{
    int result = Factorial(5);
    printf("Factorial of 5 is: %d\n", result);
    PrintNum(1234);
}
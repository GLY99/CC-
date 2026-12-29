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

int Fib1(int n)
{
    if (n <= 2)
    {
        return 1;
    }
    else
    {
        return Fib1(n - 1) + Fib1(n - 2);
    }
}

int Fib2(int n)
{
    if (n <= 2)
    {
        return 1;
    }
    int n1 = 1, n2 = 1, n3;
    for (int i = 3; i <= n; i++)
    {
        n3 = n1 + n2;
        n1 = n2;
        n2 = n3;
    }
    return n3;
}

// 青蛙跳台阶
int WaysToJump(int n)
{
    if (n <= 2)
    {
        return n;
    }
    return WaysToJump(n - 1) + WaysToJump(n - 2);
}

// A: 源柱子，B: 辅助柱子，C: 目标柱子
int Hanoi(int n, char A, char B, char C)
{
    int res = 0;
    // 一个盘子时直接从A移动到C
    if (n == 1)
    {
        return 1;
    }
    // 先将上面的n-1个盘子从A通过C移动到B
    res += Hanoi(n - 1, A, C, B);
    // 将最下面的盘子从A移动到C
    res += 1;
    // 再将B上的n-1个盘子从B通过A移动到C
    res += Hanoi(n - 1, B, A, C);
    return res;
}

int main()
{
    int result = Factorial(5);
    printf("Factorial of 5 is: %d\n", result);
    PrintNum(1234);
    int fib_result = Fib1(10);
    printf("Fibonacci of 10 is: %d\n", fib_result);
    fib_result = Fib2(10);
    printf("Fibonacci of 10 (iterative) is: %d\n", fib_result);
    printf("Number of ways to jump 5 steps is: %d\n", WaysToJump(5));
    
    printf("Hanoi moves for 3 disks:\n");
    int hanoi_moves = Hanoi(3, 'A', 'B', 'C');
    printf("Total Hanoi moves: %d\n", hanoi_moves);
}
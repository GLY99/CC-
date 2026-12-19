# include <stdio.h>

int main()
{
    // int num = 1;
    // while (num <= 10)
    // {
    //     printf("%d ", num);
    //     num++;
    // }

    // int num = 1234;
    // int res = 0;
    // while (num)
    // {
    //     res = num % 10;
    //     printf("%d", res);
    //     num = num / 10;
    // }
    // for (int i = 0; i <= 10; i++)
    // {
    //     printf("%d ", i);
    // }

    // int res = 0;
    // for (int i = 3; i <= 100; i += 3)
    // {
    //     res += i;
    // }
    // printf("%d\n", res);

    // int num = 1;
    // do {
    //     printf("%d\n", num);
    //     num++;
    // } while (num <= 10);

    int num = 1234;
    int res = 0;
    do {
        num /= 10;
        res++;
    } while (num);
    printf("%d\n", res);
    return 0;
}
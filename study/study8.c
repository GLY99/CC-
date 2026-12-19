# include <stdio.h>
# include <stdlib.h>
# include <time.h>

void menu()
{
    printf("-----------------------------\n");
    printf("---------- 1. start ---------\n");
    printf("---------- 2. exit ----------\n");
    printf("-----------------------------\n");
}

void game()
{
    int num = rand() % 100 + 1;  // 如果要生产[a,b]之间的随机数，a + rand() % (b - a + 1)
    int input = 0;
    int count = 5;
    time_t start = time(NULL);
    while (count)
    {
        printf("请猜一个数字, 你还有%d次机会:", count);
        scanf("%d", &input);
        if (input == num)
        {
            printf("猜对了\n");
            break;
        }
        else if (input < num)
        {
            printf("猜小了\n");
        } else
        {
            printf("猜大了\n");
        }
        count--;
    }
    time_t end = time(NULL);
    if (count == 0)
    {
        printf("次数耗尽，正确答案是%d\n", num);
    }
    printf("本次耗时: %ds\n", end - start);
}

int main()
{
    int input = 0;
    srand((unsigned int) time(NULL));
    do
    {
        menu();
        scanf("%d", &input);
        switch (input)
        {
        case 1:
        {
            game();
            break;
        }
        case 2:
        {
            printf("exit game!");
            break;
        }
        default:
        {
            printf("please input 1 or 2!");
            break;
        }
        }
    } while (input != 2);
    
    return 0;
}
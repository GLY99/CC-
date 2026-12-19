# include <stdio.h>

int main()
{
    // int num = 0;
    // scanf("%d", &num);
    // switch(num % 3)
    // {
    // case 0:
    //     printf("余数是0");
    //     break;
    // case 1:
    //     printf("余数是1");
    //     break;
    // case 2:
    //     printf("余数是2");
    //     break;
    // }
    int num = 0;
    scanf("%d", &num);
    switch(num)
    {
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
        printf("工作日");
        break;
    case 6:
    case 7:
        printf("休息日");
        break;
    default:
        printf("输入1-7");
        break;
    }
    return 0;
}
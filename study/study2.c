# include <stdio.h>

int main()
{
    // int a = 0;
    // int b = 0;
    // while (scanf("%d%d", &a, &b) == 2)
    // {
    //     int c = a + b;
    //     printf("%d\n", c);
    // }

    // char c;
    // scanf("%c", &c);
    // printf("%c", c);

    // char c;
    // scanf(" %c", &c); // 忽略起始空格
    // printf("%c", c);

    // char arr[100];
    // scanf("%s", arr);  // 从非空白开始读取直到遇到非空白字符；scanf在读取字符串时会默认在末尾增加一个/0
    // printf("%s", arr);
    // char arr[5];
    // scanf("%4s", arr); // 读取4个加上/0刚好放进数组
    // printf("%s", arr);
    int year;
    int month;
    int day;
    scanf("%d%*c%d%*c%d", &year, &month, &day); // %*c 是赋值忽略符，会接受一个字符，但不赋值
    printf("%d-%d-%d\n", year, month, day);
    return 0;
}
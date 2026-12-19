# include <stdio.h>
# include <stdlib.h>
# include <string.h>

int main()
{
    char input[20] = {0};
    system("shutdown -s -t 60");
again:
    printf("请输入我是猪，否则60s后关机\n");
    scanf("%19s", input);
    if (strcmp(input, "我是猪") == 0)
    {
        system("shutdown -a");
        printf("你很乖");
    }
    else
    {
        goto again;
    }
    return 0;
}
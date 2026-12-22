#include <stdio.h>
#include "add.h"

// 尖括号 #include <...>
// 只到系统头文件目录里找（如 /usr/include、编译器自带的 include 目录）。
// 不会在当前目录找。
// 用于标准库头文件和第三方库的公开头文件。

// 双引号 #include "..."
// 先在当前源文件所在目录找。
// 找不到再去系统头文件目录找。
// 用于你自己写的头文件、项目内部头文件。

// 编译：gcc study13.c add.c -o study13

int main()
{
    int a = 0;
    int b = 0;
    scanf("%d%d", &a, &b);
    printf("%d\n", add(a, b));
}
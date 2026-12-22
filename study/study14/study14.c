#include <stdio.h>
#include "add.h"

// 讲.c文件做成静态库隐藏代码
// gcc -c add.c -o add.o  将add.c编译成目标文件的add.o；一个.c对应一个.o文件
// ar rcs libadd.a add.o  将add.o 打包成静态库libadd.a；多个.o文件可以打包进一个.a的库(ar rcs libmylib.a a.o b.o c.o)
// 编译主程序：gcc study13.c -L. -ladd -o study13.exe
// -L指定库搜索目录，. 表示当前目录
// -l 指定要链接的库名，add 是库名；链接器会自动把它补全成 libadd.a（或 libadd.so/.dll）；即：-l + 名字 → 去找 lib + 名字 + .a
// 等价于：gcc study13.c ./libadd.a -o study13.exe
// GCC 链接器从左到右扫描，库必须放在使用它的源文件/目标文件之后。

int main()
{
    int a = 0;
    int b = 0;
    scanf("%d%d", &a, &b);
    printf("%d\n", add(a, b));
}
# include <stdio.h>

extern int a;  // 声明外部符号
extern int add(int x, int y); // 声明来自外部函数

void test1()
{
    int a = 0;
    a++;
    printf("%d ", a);
}

void test2()
{
    // 被static修饰的局部变量会存储到静态区，和全局变量一样编译阶段完成初始化和赋值，生命周期在整个程序期间，但是作用域不变。
    static int a = 0;
    a++;
    printf("%d ", a);
}

int main()
{
    printf("%d\n", a);  // 100
    for (int i = 0; i < 5; i++)
    {
        test1();  // 1 1 1 1 1
    }
    printf("\n");

    for (int i = 0; i < 5; i++)
    {
        test2(); // 1 2 3 4 5
    }
    printf("\n");

    printf("%d\n", add(1, 2));  // 3
    return 0;
}
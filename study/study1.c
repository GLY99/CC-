# include <stdio.h>

int Add(int a, int b) {
    return a + b;
}

int main() {
    int a;
    int b;
    a = 1;
    b = 1;
    int res;
    res = Add(a, b);
    printf("%d, %zu\n", res, sizeof(res));
    printf("%zu\n", sizeof(int));
    printf("%d\n", (++a) + (++a) + (++a));
    printf("%++5d\n", a);  // +表示始终打印正负号，+5表示打印时至少打印5位并且右对齐
    printf("%10.2f\n", 3.1415926);  // 10表示始终打印的宽度，.2表示打印小数时保留的的小数位数
    printf("%*.*f\n", 10, 2, 3.1415); // 和上面一样
    printf("%.3s", "abcde"); // abc
    return 0;
}
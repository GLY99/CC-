# include <stdio.h>

int main() {
    // int num = 0;
    // scanf("%d", &num);
    // if (num % 2 == 0) {  // if else后面默认只执行一条语句，如果是多条必须加{}，一般默认自己加上就行
    //     printf("偶数");
    // } else {
    //     printf("奇数");
    // }

    // int num = 0;
    // scanf("%d", &num);
    // if (num == 0) {
    //     printf("0");
    // } else if (num > 0) {
    //     printf("正数");
    // } else {
    //     printf("负数");
    // }

    // int a = 0;
    // int b = 0;
    // int max = 0;
    // scanf("%d %d", &a, &b);
    // max = a > b ? a : b;
    // printf("%d", max);

    // int year = 0;
    // scanf("%d", &year);
    // if ((year % 4 == 0 && year % 100 != 0) || year % 400 == 0) {
    //     printf("%d是闰年", year);
    //     return 0;
    // }
    // printf("%d是平年", year);

    int a = 1;
    int b = 1;
    // a的值会在下一个序列点之前就完成自增，&&就是序列点之一；常见序列点还有&&、||、?:、, 运算符的操作数之间、完整表达式（full expression）的结尾（如分号处）
    // 函数调用时实参求值之后
    int c = a++ && (b = b + a);
    printf("%d %d %d", a, b, c); // 2 3 1
    return 0;
}
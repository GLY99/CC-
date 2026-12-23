// 全局变量，具有外部链接属性，可以在外部文件extern后使用
int a = 100;

// 被static修饰的全局变量外部链接属性变成内部链接属性，只能在本文件中使用
// 如果一个全局变量只想在文件内部使用就用static修饰
static int b = 200;

// 函数默认有外部链接属性，被static修饰的函数也只能在内部使用，强行使用会报错：undefined reference to `add'
int add(int x, int y)
{
    return x + y;
}
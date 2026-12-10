// 汉诺塔
#include <stdio.h>
#include <math.h>
#include <stdlib.h>
#include <string.h>
#include <limits.h>
int step = 0; // 这种方法借助全局变量记录一共需要移动的步数
void move(int plate, char from, char by, char to)
{
    if (plate <= 0) return; // 没有盘子可移动，避免无限递归
    if (plate == 1)
    {
        step++;
        printf("[step %d] move plate %d# from %c to %c\n", step, plate, from, to);
        return; // 忘了return
    }
    move(plate - 1, from, to, by); // 把plate上面压着的盘子先借助to移动到by上
    step++;                        // 把plate移动到to
    printf("[step %d] move plate %d# from %c to %c\n", step, plate, from, to);
    move(plate - 1, by, from, to); // 把刚才移出去的盘子移动到目的地，从by借助from移到to
}
int main()
{
    int n;
    scanf("%d", &n);
    move(n, 'a', 'b', 'c');
    printf("%d", step);
    return 0;
}
// 另一种记录步数：用函数返回值
int move(int plate, char from, char by, char to, int start) // start是起始步数，主函数第一次调用要传0
{
    if (plate <= 0) return 0; // 没有盘子可移动，避免无限递归
    if (plate == 1)
    {
        printf("[step %d] move plate %d# from %c to %c\n", start + 1, plate, from, to);
        return 1;
    }
    int left = move(plate - 1, from, to, by, start);
    int cur = start + left + 1; // 当前（current）步数：起始+移动plate-1用了left步+移动plate用了1步
    printf("[step %d] move plate %d# from %c to %c\n", cur, plate, from, to);
    int right = move(plate - 1, by, from, to, cur);
    return left + 1 + right; // 一共用了这些步
}
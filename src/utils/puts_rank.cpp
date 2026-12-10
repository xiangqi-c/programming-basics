#include <stdio.h>

// 排名的各种输出（ary 需已按分数从高到低排序）
// 顺序无并列： 1 2 3 4 5
void printrank1(int ary[], int n)
{
    if (n <= 0) return; // 没有元素，不输出排名
    for (int i = 0; i < n; i++)
    {
        printf("%d ", i + 1);
    }
}
//向前并列： 1 2 2 3 4
void printrank2(int ary[], int n)
{
    if (n <= 0) return; // 没有元素，不输出排名
    int paiming = 1;
    printf("%d ", paiming);
    for (int i = 1; i < n; i++) // 从第二个元素开始
    {
        if (ary[i - 1] != ary[i]) // 正在输出的和前一个元素比较
        {
            paiming++; // 排名++即可
        }
        printf("%d ", paiming); // 比完了，确定排名了，再输出
    }
}
// 向后并列：1 1 1 4 5
void printrank3(int ary[], int n)
{
    if (n <= 0) return; // 没有元素，不输出排名
    int paiming = 1;
    printf("%d ", paiming);
    for (int i = 1; i < n; i++) // 从第二个元素开始
    {
        if (ary[i - 1] != ary[i]) // 正在输出的和前一个元素比较
        {
            paiming = i + 1; // 角标+1
        }
        printf("%d ", paiming); // 比完了，确定排名了，再输出
    }
}

// 包含选择排序、冒泡排序、插入排序基本用法及优化说明
// 包含qsort的使用说明
#include <stdio.h>
#include <math.h>
#include <string.h>
#include <stdlib.h> // qsort

// 选择和冒泡排序的基本思想：外层循环是从谁开始，内层循环是以外层循环i为开头的一次遍历
// 内层j++或j--决定遍历的方向是从右向左or反之
// 插入的外层是需要插入的元素，内层是遍历插入元素左边的数组，帮它找位置的
// 冒泡可以优化的地方：如果内层循环转了一轮都没有调换位置，说明后面的元素已经都对了
// 插入可优化：内层遍历时，发现了第一个符合插入条件的元素，就可以插入了，因为之前的元素都有序

int cmp(const void *a, const void *b) // 以排序的元素是int为例
{
    int c = *(const int *)a; // (const int *) 把 void* 转为指向常整数的指针，最前面的 * 表示取指针指向的整数值
    int d = *(const int *)b;
    return c - d;//返回负数时，c排在d前面
}

int main()
{
    // 插入
    int n;
    int a[1000];
    scanf("%d", &n); // 读入元素个数（n <= 1000）
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
    for (int i = 1; i < n; i++)
    {
        for (int j = i; j > 0; j--) // j-1>=0,j>0
        {
            if (a[j] < a[j - 1])
            {
                int tem = a[j];
                a[j] = a[j - 1];
                a[j - 1] = tem;
            }
            else
            {
                break; // 每次开始时之前的数组都已经有序了，只要找到符合标准的就可以停在这里
            }
        }
    }
    // 冒泡：自左到右是从小到大
    //  冒泡（每次把最大的元素推到最右边）
    for (int i = 0; i < n - 1; i++) // i的边界是n-1，最后剩下一个元素没必要优化
    {
        int g = 0;                          // 标记这一轮是否换位置了
        for (int j = 0; j < n - 1 - i; j++) // j边界是n-i-1:最右侧的编号是n-1，再-i是之前排好的i轮
        {
            if (a[j] > a[j + 1]) // 从左到右遍历，会把最大的推到最右边，最左边的只是头两个元素中较小的那个，不一定是整个数组中最小的
            {
                g = 1;
                int tem = a[j];
                a[j] = a[j + 1];
                a[j + 1] = tem;
            }
        }
        if (g == 0)
        {
            break;
        }
    }
    // 冒泡：每次把最小的元素推到最左边
    for (int i = 0; i < n - 1; i++)
    {
        int g = 0;
        for (int j = n - 1; j > i; j--)
        {
            if (a[j] < a[j - 1])
            {
                g = 1;
                int tem = a[j];
                a[j] = a[j - 1];
                a[j - 1] = tem;
            }
        }
        if (g != 1)
        {
            break;
        }
    }
    // 冒泡：从左到右递减
    for (int i = 0; i < n - 1; i++)
    {
        int g = 0;
        for (int j = 0; j < n - i - 1; j++) // 把最小的元素推到最右侧
        {
            if (a[j] < a[j + 1])
            {
                g = 1;
                int tem = a[j];
                a[j] = a[j + 1];
                a[j + 1] = tem;
            }
        }
        if (g != 1)
        {
            break;
        }
    }
    for (int i = 0; i < n - 1; i++)
    {
        int g = 0;
        for (int j = n - 1; j > i; j--)
        {
            if (a[j] > a[j - 1])
            {
                g = 1;
                int tem = a[j];
                a[j] = a[j - 1];
                a[j - 1] = tem;
            }
        }
        if (g != 1)
        {
            break;
        }
    }
    // 选择排序：从左向右递减
    for (int i = 0; i < n - 1; i++)
    {
        int max = i;
        for (int j = i + 1; j < n; j++) // j从i的下一位开始比即可，j=i时一定相等，比较无意义
        {
            if (a[max] < a[j])
            {
                max = j;
            }
        }
        if (max != i)
        {
            int tem = a[i];
            a[i] = a[max];
            a[max] = tem;
        }
    }
    // 冒泡排序需要想清楚的几个点：1.递增or递减，决定if里的符号方向
    //  2.外层循环i<n-1，因为数组下标就到n-1以及只剩一个元素没必要比
    // 3.要把元素往右推还是往左推：右推，内层循环永远从下界开始，上界是（数组的上界-已经搞定的轮数）
    // 因为j是和j+1比，所以要注意j+1不能越界，令j+1等于上界，即j<上界而不是j<=上界；
    // 左推：内层循环从上界开始，j--，直到（下界+已经搞定的轮次），同样地，要让j-1大于等于（），即j大于（）

    //
    qsort(a, n, sizeof(int), cmp);//数组名称，一共排几个元素，排的元素的类型是什么（可以是自定义的），排序规则
    return 0;
}

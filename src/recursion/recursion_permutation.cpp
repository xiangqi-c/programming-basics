//全排列思路一：visited 标记法（思路二已拆到 recursion_permutation_swap.cpp）
#include <stdio.h>
#include <math.h>
#include <stdlib.h>
#include <string.h>
#include <limits.h>

// 全排列思路一：按照提供数组的顺序，枚举每个位置的可能元素
//用visited数组记录是否用过某个元素，全部用过，则找到一个全排列
#define N 10 // a[N] 最多支持 10 个元素
int n;
int a[N];//提供的数组，它的顺序就是输出遵照的“字典序”
int tem[N];//用来记录可能的全排列
int visited[N];
void quanpailie(int k)//确定tem[k]的值
{
    if (k == n)//递归退出条件：当全排列的n个元素全部找齐，即tem[]的0~n-1均有对应数字时，退出
    {
        for (int i = 0; i < n; i++)
        {
            printf("%d ", tem[i]);
        }
        printf("\n");
        return;
    }
    for (int i = 0; i < n; i++)//枚举tem[k]可能取到的值，枚举的顺序是按照a[]的顺序
    {
        if (!visited[i])
        {
            tem[k] = a[i];
            visited[i] = 1;
            quanpailie(k + 1);
            visited[i] = 0;//回溯：试探下一种tem[k]可能的取法，此时要把之前赋值给tem[k]的a[i]释放出来，即visited[i]清零
        }
    }
}
int main()
{
    scanf("%d", &n);
    if (n < 0 || n > N) // a[N] 最多支持 N 个元素
    {
        return 1;
    }
    for (int i = 0; i < n; i++)
    {
        a[i] = i + 1;
    }
    //
    quanpailie(0);
    return 0;
}

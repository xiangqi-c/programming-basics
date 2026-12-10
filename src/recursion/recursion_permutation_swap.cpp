//全排列思路二：固定位置 + 平移回溯法（从 recursion_permutation.cpp 拆出）
#include <stdio.h>
#include <math.h>
#include <stdlib.h>
#include <string.h>
#include <limits.h>

//第二种思路:从最左边的位置left开始，固定位置left，枚举可能的所有元素
//“可能的所有元素”指，从left开始到right结束这个数组区间内的所有元素，不包括left左侧已经确定的元素（这样可以避免重复使用元素）
//假定left处的元素后，将位置向右挪动1个，即left+1，然后重复上述操作，直到所有元素都确定了，也就是left==right时为止
#define N 5 // a[N] 最多支持 5 个元素
int n;
int a[N];
void printperm()
{
    for (int i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }
    printf("\n");
}
//
void choosefirst(int ary[], int xb, int left, int right)//xb代表下标，这个函数负责把第xb个元素放在left
{
    int tem = ary[xb];
    for (int i = xb - 1; i >= left; i--)//注意腾出空位的方式，是其他元素整体向右平移一个空位，把最左边的位置空出来
    {
        ary[i + 1] = ary[i];//这样腾出空位的好处是，其他元素的相对顺序不会乱
    }
    ary[left] = tem;
}
//
void back(int ary[], int xb, int left, int right)
{
    int tem = ary[left];
    for (int i = left; i < xb; i++)
    {
        ary[i] = ary[i + 1];
    }
    ary[xb] = tem;
}
//
void perm(int ary[], int left, int right)
{
    if (left >= right) // left > right 对应 n=0 的空排列
    {
        printperm();
        return;
    }
    for (int i = left; i <= right; i++)
    {
        choosefirst(ary, i, left, right);
        perm(ary, left + 1, right);
        back(ary, i, left, right);//回溯，把刚才换过去的ary[xb]再换回来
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
        scanf("%d", &a[i]);
    }
    //
    perm(a, 0, n - 1);
    //
    return 0;
}

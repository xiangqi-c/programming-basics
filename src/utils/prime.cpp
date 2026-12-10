#include <stdio.h>
#include <limits.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>


int n;
// 输入一个数字x，判断素数：遍历2~根号x，看x是否能整除
int isprime(int x)
{
    if (x <= 1)
        return 0;
    if (x == 2)
        return 1;
    if (x % 2 == 0)
        return 0;
    for (int i = 3; i <= sqrt(x); i += 2)
    {
        if (x % i == 0)
            return 0;
    }
    return 1;
}
// 筛法求素数：找一个范围内的素数很好用
// 0代表不是素数，1和0需要单独处理，从2开始，把它的倍数都标成0（非素数）
// 下标对应数字，长度为1000的数组记录的是0~999之间的素数
#define M 1000
int prime[M];
void seize()
{
    // memset(prime, 1, sizeof(prime));//memset只能初始化为0或-1
    for (int i = 0; i < M; i++)
    {
        prime[i] = 1; // 手动初始化为1
    }

    prime[0] = 0;
    prime[1] = 0;
    for (int p = 2; p <= sqrt(M); p++) // 跑到sqrt（M）就可以了
    {
        if (prime[p])
        {
            for (int multiple = p * p; multiple < M; multiple += p) // multiple 必须小于 M，否则 prime[1000] 越界
            {
                prime[multiple] = 0;
            }
        }
    }
}
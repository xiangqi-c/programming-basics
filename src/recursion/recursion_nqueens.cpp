//n皇后：每行每列只能有一个元素，因此可以用行为单位进行枚举，固定一行，枚举列，假定皇后位置
//判断能否成立：没有出现同列、同对角线（因为是按行枚举，所以一定不会同行）
//如果不成立，会继续在本行枚举列，如果成立了，会去枚举下一行
#include <stdio.h>
#include <math.h>
#include <stdlib.h>
#include <string.h>
#include <limits.h>
int n;
int fangan = 0;
int pos[15];
int safe(int x, int y)
{
    for (int i = 0; i < x; i++) //这里的上限是x不是n，只需判断x行之前已经放好的皇后是否有冲突即可，x行之后还没开始放皇后
    {
        if (pos[i] == y) // pos[i]代表第i行放的皇后控制的列，应当与pos[x]=y控制的不同
        {
            return 0;
        }
        if (abs(pos[i] - y) == abs(i - x))//可以同时判断两条对角线
        {
            return 0;
        }
    }
    return 1;
}

void queen(int row)
{
    if (row == n)
    {
        fangan++;
        return;
    }
    for (int col = 0; col < n; col++)
    {
        pos[row] = col;
        if (safe(row, col))
        {
            queen(row + 1);
           // pos[row] = -1;//回溯：把原来已经放好的皇后清除掉
        }
    }
}
int main()
{
    scanf("%d", &n);
    if (n < 0 || n > 15) // pos[15] 最多支持 15 行（下标 0~14）
    {
        printf("n must be between 0 and 15\n");
        return 1;
    }
    memset(pos, -1, sizeof(pos));
    queen(0);
    printf("%d", fangan);
    return 0;
}
#include <string.h>

// 字符串之类的数组逆置
void nizhi(char a[])
{
    int len = strlen(a);
    for (int i = 0, j = len - 1; i < j; i++, j--)
    {
        char tem = a[i];
        a[i] = a[j];
        a[j] = tem;
    }
}
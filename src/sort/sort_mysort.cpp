// 排序函数
void mysort(int ary[], int left, int right) // n-i-1的n其实是区间长度
{
    for (int i = 0; i < right - left; i++) // 一共循环这么多次
    {
        int g = 0;
        for (int j = left; j < right - i - 1; j++) // 从哪开始比，每次比较多远
        {
            if (ary[j] > ary[j + 1])
            {
                g = 1;
                int tem = ary[j];
                ary[j] = ary[j + 1];
                ary[j + 1] = tem;
            }
        }
        if (g != 1)
        {
            break;
        }
    }
}
void mysort2(int ary[], int start, int len) // 输入数组地址，开始位置的下标，区间长度
{
    for (int i = 0; i < len; i++)
    {
        int g = 0;
        for (int j = start; j < len + start - i - 1; j++) // 往right上靠：right=start+len
        {
            if (ary[j] > ary[j + 1])
            {
                g = 1;
                int tem = ary[j];
                ary[j] = ary[j + 1];
                ary[j + 1] = tem;
            }
        }
        if (g != 1)
        {
            break;
        }
    }
}
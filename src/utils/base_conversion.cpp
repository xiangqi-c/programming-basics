// 进制转换：各种进制转成10进制
int change(int a[], int len, int k) // k代表进制,a[]已经拆好的各位数字，len是数组长度也是位数
{
    int ans = 0;
    for (int i = 0; i < len; i++)
    {
        ans = ans * k + a[i];
    }
    return ans;
}
// 十进制转换成各种进制
//目标进制的结果用数组保存，注意，这里得到的是逆序的
int tentok(int num, int k,int result[])
{
    if (num == 0) // 0 在任何进制下都是一位数 0
    {
        result[0] = 0;
        return 1;
    }
    int xb = 0;
    while (num > 0)
    {
        result[xb] = num % k;
        num = num / k;
        xb++;
    }
    return xb;
}
// 十进制下的数位分离，返回位数，注意得到的是逆序的
int split(int num, int destination[])
{
    long long x = num; // 用 long long 中转，避免 -INT_MIN 溢出
    if (x < 0) x = -x; // 负数先取绝对值
    if (x == 0) // 0 只有一位
    {
        destination[0] = 0;
        return 1;
    }
    int xb = 0;
    while (x > 0)
    {
        destination[xb] = (int)(x % 10);
        x /= 10;
        xb++;
    }
    return xb;
}
// 返回值是 int，无法表示负指数的小数结果（如 2^-1 = 0.5）
// n < 0 时返回 0 表示无效输入；需要负指数请改用 double 版本
int intpow(int base, int n)
{
    if (n < 0)
    {
        return 0; // int 无法表示，返回 0 标记无效输入
    }
    int result = 1;
    for (int i = 0; i < n; i++)
    {
        result *= base;
    }
    return result;
}
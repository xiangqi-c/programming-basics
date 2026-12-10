int count = 0; // 搜索次数计数，循环版与递归版共用

//循环二分
int binarysearch_loop(int ary[], int left, int right, int goal)
{
    int mid;
    while (left <= right)
    {
        count++;
        mid = left + (right - left) / 2;
        if (ary[mid] == goal)
        {
            return mid;
        }
        else if (ary[mid] < goal)
        {
            left = mid + 1;
        }
        else
        {
            right = mid - 1;
        }
    }
    return -1;
}
//二分的递归实现
#define M 1000
int prime[M];
int binarysearch_rec(int ary[], int left, int right, int goal)
{
    if (left > right)//上来先判断，如果上下限颠倒了就直接结束函数，不能再搜索了
    {
        return -1;
    }
    //上下限重合时，一个元素也要判断一下才知道是不是，不能直接出去
    count++;//上下限不交叉，才开始下面的搜索，才计数
    int mid = left + (right - left) / 2;
    if (ary[mid] == goal)
    {
        return mid;
    }
    else
    {
        if (ary[mid] < goal)
        {
            return binarysearch_rec(ary, mid + 1, right, goal);
        }
        if (ary[mid] > goal)
        {
            return binarysearch_rec(ary, left, mid - 1, goal);
        }
    }
    return -1; // 理论不可达（==、<、> 已穷尽），兜底保证所有路径有返回值
}

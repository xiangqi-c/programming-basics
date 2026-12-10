// 快速排序+分区算法
#define N 5
int n;
int a[N];

int partition(int ary[], int left, int right) // 把最左边的元素挪到中间，使得这个元素左边的都比它小，右边的都比它大，返回新位置的坐标
{
    int i = left, j = right, empty = left;
    int tem = ary[left];
    //先拿出最左边的元素用tem存下来，最左侧多出一个空位，从最右侧开始找比tem小的元素，填左侧空位，右侧多出一个空位
    //如果找不到比tem小的元素该如何结束循环？当从左向右运动的指针i和从右向左运动的指针j发生交叉时，说明已经遍历了所有元素，该退出了
    while (i < j)
    {
        while (i < j && ary[j] >= tem)
        {
            j--;
        }
        if (i < j) // 必须有这个判断条件！！！出循环的原因可能是找到要换过去的元素了，也可能是指针交叉了，后者不能发生交换！
        {
            ary[i] = ary[j];
            i++;//左边空位没了
            empty = j;
        }
        while (i < j && ary[i] <= tem)
        {
            i++;
        }
        if (i < j)
        {
            ary[j] = ary[i];
            j--;
            empty = i;
        }
    }
    ary[empty] = tem;//别忘了把tem的值赋回到空位上
    return empty;
}
void quicksort(int ary[], int left, int right) // 不用交换，从定好位置的元素起，向两边排序就好了
{
    if (left >= right)
    {
        return;
    }
    int ok = partition(ary, left, right);
    quicksort(ary, ok + 1, right);
    // quicksort(ary, ok, right);ok已经排好了，不能再排，否则ok永远不会更新，导致无限调用
    quicksort(ary, left, ok - 1);
}
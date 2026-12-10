// 归并排序
#include <stdio.h>
#include <stdlib.h>
#include <math.h>
/* 归并：将 arr[left..mid] 和 arr[mid+1..right] 合并为有序 */
void merge(int arr[], int tmp[], int left, int mid, int right)
{
    int i = left;    /* 左半段起点 */
    int j = mid + 1; /* 右半段起点 */
    int k = left;    /* 临时数组写入位置 */

    while (i <= mid && j <= right)
    {
        if (arr[i] <= arr[j])
            tmp[k++] = arr[i++];
        else
            tmp[k++] = arr[j++];
    }

    while (i <= mid)
        tmp[k++] = arr[i++];

    while (j <= right)
        tmp[k++] = arr[j++];

    /* 把临时数组内容写回原数组 */
    for (int p = left; p <= right; p++)
        arr[p] = tmp[p];
}

/* 归并排序主函数 */
void mergeSort(int arr[], int tmp[], int left, int right)
{
    if (left >= right)
        return;

    int mid = left + (right - left) / 2;

    mergeSort(arr, tmp, left, mid);
    mergeSort(arr, tmp, mid + 1, right);
    merge(arr, tmp, left, mid, right);
}

/* 测试 */
int main(void)
{
    int arr[] = {5, 2, 9, 1, 5, 6, 3, 8, 0, 7};
    int n = sizeof(arr) / sizeof(arr[0]);

    int *tmp = (int *)malloc(sizeof(int) * n);
    if (tmp == NULL)
        return 1;

    mergeSort(arr, tmp, 0, n - 1);

    for (int i = 0; i < n; i++)
        printf("%d ", arr[i]);
    printf("\n");

    free(tmp);
    return 0;
}
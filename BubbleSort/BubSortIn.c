#include <stdio.h>

void swap(int *p1, int *p2)
{
    int temp = *p1;
    *p1 = *p2;
    *p2 = temp;
}

void BubbleSort(int *arrTOsort, int sz)
{
    if (sz <= 0)
        return;
    for (int i = 0; i < sz - 1; i++)
    {
        for (int j = 1; j < sz; j++)
        {
            if (arrTOsort[j] < arrTOsort[j - 1])
            {
                swap(&arrTOsort[j - 1], &arrTOsort[j]);
            }
        }
    }
}

int main()
{
    int sort_it[15] = {1, 5, 6, 3, 4, 54, 35, 6, 3, 1, 8, 75, 132, 14, 364};

    BubbleSort(sort_it,15);

    for (int i=0;i<15;i++)
    {
        printf("%d ",sort_it[i]);
    }
}
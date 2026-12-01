#include <iostream>
#include <vector>
using namespace std;

void swap(int &p1, int &p2)
{
    int temp = p1;
    p1 = p2;
    p2 = temp;
}

void BubbleSort(vector<int> &arrTOsort)
{
    for (int i = 0; i < arrTOsort.size() - 1; i++)
    {
        for (int j = 1; j < arrTOsort.size(); j++)
        {
            if (arrTOsort[j] < arrTOsort[j - 1])
            {
                swap(arrTOsort[j - 1], arrTOsort[j]);
            }
        }
    }
}

int main()
{
    vector<int> sort_it = {1, 5, 6, 3, 4, 54, 35, 6, 3, 1, 8, 75, 132, 14, 364};

    BubbleSort(sort_it);

    for (auto i : sort_it)
    {
        cout << i << "  ";
    }
}
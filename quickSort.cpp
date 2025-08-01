#include <iostream>

using namespace std;
// it is divide and conquer methods
// find pivot and place it to its position
// then 0 - pivot - 1 is lesser than pivot and pivot + 1 - high is greater than pivot

int partition(int arr[], int low, int high)
{
    int i = low;
    int j = high;
    int pivot = arr[low];
    while (i < j)
    {
        while (arr[i] <= pivot && i < high)
        {
            i++;
        }
        while (arr[j] > pivot && j > low)
        {
            j--;
        }
        if (i < j)
        {
            swap(arr[i], arr[j]);
        }
    }
    swap(arr[low], arr[j]);
    return j;
}

void quickS(int arr[], int low, int high)
{
    if (low < high)
    {
        int pindex = partition(arr, low, high);
        quickS(arr, low, pindex - 1);
        quickS(arr, pindex + 1, high);
    }
}

int main()
{
    int arr[] = {23, 12, 1, 98, 54};
    int n = sizeof(arr) / sizeof(arr[0]);
    quickS(arr, 0, n - 1);
    for (auto i : arr)
    {
        cout << i << " ";
    }
    return 0;
}
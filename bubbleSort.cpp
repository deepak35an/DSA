#include <iostream>

using namespace std;

void bubble(int arr[], int n)
{
    for (int i = 0; i < n - 1; i++)
    {
        for (int j = 0; j < n - i - 1; j++)
        {
            if (arr[j] > arr[j + 1])
            {
                swap(arr[j], arr[j + 1]);
            }
        }
    }
}

int main()
{
    int arr[] = {23, 12, 1, 98, 54};
    int n = sizeof(arr) / sizeof(arr[0]);
    bubble(arr, n);
    for (auto i : arr)
    {
        cout << i << " ";
    }
    return 0;
}
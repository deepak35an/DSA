#include <iostream>
using namespace std;

void swap(int &a, int &b)
{
    int temp = a;
    a = b;
    b = temp;
}

void printArr(int arr[], int size)
{
    for(int i = 0 ; i<size ; i++)
    {
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}

void selectionSort(int arr[], int n)
{
    int min_idx;
    for (int i = 0; i < n; i++)
    {
        min_idx = i;
        for (int j = i + 1; j < n; j++)
        {
            if(arr[j]<arr[min_idx])
            {
                min_idx = j;
            }
        }
        swap(arr[i],arr[min_idx]);
    }
}
int main()
{
    int arr[] = {34, 54, 87, 6, 53, 90};
    selectionSort(arr,6);
    printArr(arr,6);
}
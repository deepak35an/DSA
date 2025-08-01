#include<iostream>

using namespace std;

// divide and merge 
// it is divide and conquer techniques
    void mergefun(int arr[], int low, int mid, int high)
    {
        int *temp = new int[high - low + 1];
        int i = low;
        int j = mid + 1;
        int k = 0;
        while(i<=mid && j <= high)
        {
            if(arr[i] >= arr[j])
            {
                temp[k] = arr[j];
                k++;
                j++;
            }else{
                temp[k] = arr[i];
                k++;
                i++;
            }
        }
        while(i<=mid){
            temp[k] = arr[i];
            i++;
            k++;
        }
        while(j<=high)
        {
            temp[k] = arr[j];
            j++;
            k++;
        }
        for(int p = 0; p < k; p++)
        {
            arr[low + p] = temp[p];
        }
        delete[] temp;
    }

void mergeS(int arr[],int low, int high)
{
    int mid = low + (high - low) / 2;
    if(low == high) return;
    mergeS(arr,low,mid);
    mergeS(arr,mid+1,high);
    mergefun(arr,low,mid,high);
}

int main()
{
    int arr[] = {23, 12, 1, 98, 54};
    int n = sizeof(arr) / sizeof(arr[0]);
    mergeS(arr, 0, n - 1);
    for (auto i : arr)
    {
        cout << i << " ";
    }   
    return 0;
}
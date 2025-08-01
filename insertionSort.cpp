#include<iostream>

using namespace std;
void insertion(int arr[], int n)
{
    for(int i = 0; i < n; i++){
        int j = i;
        while(j > 0 && arr[j] < arr[j - 1])
        {
            swap(arr[j], arr[j - 1]);
            j--;
        }
    }
}

int main()
{
    int arr[] = {23,12,1,98,54,0};
    int n = sizeof(arr)/ sizeof(arr[0]);
    insertion(arr,n);
    for(auto i : arr){
        cout<<i<<" ";
    }
    return 0;
}
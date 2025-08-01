#include<iostream>

using namespace std;

// pehle pura element me min find kro fr 0th index s swap kro 
// then 0 , 1 - n do part 0 -> sorted and 1 - n -> unsorted
// fr 1 se n tk min find kro fr 1st index se swap kro ---> aisa krte raho n-1 tk 

void selecionSort(int arr[], int n)
{
    int start_idx = 0;
    while(start_idx < n - 1)
    {
        auto idx = min_element(arr + start_idx, arr + n);
        swap(arr[start_idx], *idx);
        start_idx++;
    }
}


int main()
{
    int arr[] = {2,19,1,30,43};
    // cout<<*(min_element(arr,arr+5));
    selecionSort(arr, 5);
    for(int i : arr){
        cout<<i<<" ";
    }
    return 0;
}
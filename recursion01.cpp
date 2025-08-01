#include <iostream>
using namespace std;

void reverse(int n)

{
    if (n < 1)
    {
        return;
    }
    cout << n << endl;
    reverse(n - 1);
}

int sun_n(int n)
{
    int sum = 0;
    if (n == 1)
        return 1;
    sum = n + sun_n(n - 1);
    return sum;
}
void swap_array(int *arr,int f, int l){
    if(f > l) return;
    swap(arr[f], arr[l]);
    swap_array(arr,f+1,l-1);
}

int fib(int n)
{
    if(n <=1) return n;
    return fib(n-1) + fib(n-2);
}
int main()
{
    // reverse(5);
    // cout<<sun_n(10);
    // int arr[] = {1,2,4,5};
    // swap_array(arr,0,3);
    // for(auto i : arr){
    //     cout<<i<<endl;
    // }
    cout<<fib(4);
}
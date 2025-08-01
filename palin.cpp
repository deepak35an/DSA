#include<iostream>
#include<algorithm>
using namespace std;

bool isPalindrome(string s)
{
    string rev = s;
    reverse(s.begin(), s.end());
    if(s == rev){
        return true;
    }else{
        return false;
    }
}

int main()
{
    cout<<boolalpha<<isPalindrome("ada");
}
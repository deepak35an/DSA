#include<iostream>
#include<map>
using namespace std;

int main()
{
    map<int , int> m;
    m.insert({1,2});
    m.insert({1,5});
    m.insert({5,10});
    for(auto it : m){
        cout<<it.first<<" "<<it.second<<endl;
    }
}
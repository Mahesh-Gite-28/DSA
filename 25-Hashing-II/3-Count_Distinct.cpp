//count distinct elements 
#include<iostream>
#include<vector>
#include<unordered_set>
#include<set>
using namespace std;
void CountDistinct(vector<int>&arr)
{
    unordered_set<int>s;//hashing implementation-->O(1) or worst O(n)
    //set<int>s;//red black tree implementation-->O(logn) + ascending order

    for(int i=0;i<arr.size();i++)
    {
        s.insert(arr[i]);
    }

    cout<<"size: "<<s.size()<<endl;//counting the distinct elements 

    for(int el:s)
    {
        cout<<el<<" ";
    }

}
int main()
{
    vector<int>arr={4,3,2,5,6,7,3,4,2,1};
    CountDistinct(arr);
    return 0;
}
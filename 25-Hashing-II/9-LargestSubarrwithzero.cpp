//Largest Subarr with Sum 0
#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;
int largestSubarrwithSum0(vector<int>&vec)
{
    unordered_map<int,int>ht;
    int sum=0;
    int len=0;
    for(int i=0;i<vec.size();i++)
    {
        sum+=vec[i];
        if(sum==0)
        {
            len=max(len,i+1);
        }

        if(ht.count(sum))//remain=sum-0
        {
            len=max(len,i-ht[sum]);
        }

        if(!ht.count(sum))
        {
            ht[sum]=i;
        }
    }
    return len;
}
int main()
{
    vector<int>vec={1,2,3,-3,1,1,1,4,2,-3};
    cout<<largestSubarrwithSum0(vec);
    return 0;
}
//Count the Subarr with sum k
#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;
int CountSubarrwithSumk(vector<int>&vec,int k)
{
    unordered_map<int,int>map;

    int sum=0;
    int count=0;

    map[sum]=1;

    for(int i=0;i<vec.size();i++)
    {
        sum+=vec[i];

        int remain=sum-k;

        if(map.count(remain))
        {
            count+=map[remain];
        }

        if(map.count(sum))
        {
            map[sum]++;
        }
        else
        {
            map[sum]=1;
        }
    }

    return count;
}
int main()
{
    vector<int>vec={10,2,-2,-20,10};
    int k=-10;
    cout<<CountSubarrwithSumk(vec,k);
    return 0;
} 
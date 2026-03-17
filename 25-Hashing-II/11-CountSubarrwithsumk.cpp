//Count Total Subarrays of sum k
//Time Complexity-->O(n^2)
#include<iostream>
#include<vector>
using namespace std;
int CountSubarrwithSumk(vector<int>&vec,int k)
{
    int count=0;
    for(int i=0;i<vec.size();i++)
    {
        int sum=0;
        for(int j=i;j<vec.size();j++)
        {
            sum+=vec[j];
           
            if(sum==k)
            {
                count++;
            }
        }
    }
    return count;
}
int main()
{
    vector<int>vec={1,2,3,-3,1,1,1,4,2,-3};
    cout<<CountSubarrwithSumk(vec,3);
    return 0;
}
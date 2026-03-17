//Brute force approach(O(n^2))
#include<iostream>
#include<vector>
using namespace std;
vector<int> pairsum(vector<int>arr,int target)//return type of fun pairsum()
{
    vector <int>ans;//new vector to store index of element thats sum=target
    for(int i=0;i<arr.size();i++)
    {
        int sum=0;
        for(int j=i+1;j<arr.size();j++)
        {
            sum+=arr[i]+arr[j];
            if(sum==target)
            {
                ans.push_back(i);
                ans.push_back(j);
                return ans;
            }
            else
            {
                sum=0;
            }
        }
    }
}
int main()
{
    vector <int> arr={2,7,11,15};
    int target=9;
    vector <int> ans=pairsum(arr,target);

    cout<<ans[0]<<" "<<ans[1]<<endl;
    return 0;
}

//Monotonic stack approach
//finding previous high
#include<iostream>
#include<vector>
#include<stack>
using namespace std;
void prevhigh(vector<int>&arr,vector<int>ans)
{
    stack<int>s;
    int idx=0;
    ans[idx]=-1;
    s.push(arr[idx]);

    for(int i=idx+1;i<arr.size();i++)
    {
        int current=arr[i];
        while(!s.empty() && s.top()<=current)
        {
            s.pop();
        }
        if(s.empty())
        {
            ans[i]=-1;
        }
        else 
        {
            ans[i]=s.top();
        }
        s.push(arr[i]);
    }
    for(int i=0;i<ans.size();i++)
    {
        cout<<ans[i]<<" ";
    }
    cout<<endl;
}
int main()
{
    vector<int>arr={4,3,5,1,7};
    vector<int>ans={0,0,0,0,0};
    prevhigh(arr,ans);
    return 0;
}
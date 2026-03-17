//finding nextsmaller 
#include<iostream>
#include<vector>
#include<stack>
using namespace std;
void nextsmaller(vector<int>&arr,vector<int>&small)
{
    stack<int>s;
    int idx=arr.size()-1;
    small[idx]=-1;
    s.push(arr[idx]);

    for(int i=idx-1;i>=0;i--)
    {
        int current=arr[i];
        while(!s.empty() && s.top()>=current)
        {
            s.pop();
        }
        if(s.empty())
        {
            small[i]=-1;
        }
        else
        {
            small[i]=s.top();
        }
        s.push(arr[i]);
    }
    for(int i=0;i<arr.size();i++)
    {
        cout<<small[i]<<" ";
    }
    cout<<endl;
}
int main()
{
    vector<int>arr={3,2,6,5,1,9};
    vector<int>small={0,0,0,0,0,0};
    nextsmaller(arr,small);
    return 0;
}
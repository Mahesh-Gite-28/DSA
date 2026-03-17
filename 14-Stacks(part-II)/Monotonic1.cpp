//Monotonic stack approach
//finding nextgreater
#include<iostream>
#include<stack>
#include<vector>
using namespace std;
void nextgreater(vector<int>&arr,vector<int>&greater)
{
    stack<int>s;
    int idx=arr.size()-1;
    greater[idx]=-1;
    s.push(arr[idx]);

    for(int i=idx-1;i>=0;i--)
    {
        int current=arr[i];
        while(!s.empty() && s.top()<=current)
        {
            s.pop();
        }
        if(s.empty())
        {
            greater[i]=-1;
        }
        else
        {
            greater[i]=s.top();
        }
        s.push(arr[i]);
    }
    for(int i=0;i<arr.size();i++)
    {
        cout<<greater[i]<<" ";
    }
    cout<<endl;
}
int main()
{
    vector<int>arr={3,2,6,5,10,23};
    vector<int>greater={0,0,0,0,0,0};
    nextgreater(arr,greater);
    return 0;
}
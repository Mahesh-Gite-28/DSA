//Calculate previous small
#include<iostream>
#include<vector>
#include<stack>
using namespace std;
void prevsmall(vector<int>&arr,vector<int>&small)
{
    stack<int>s;
    small[0]=-1;
    s.push(arr[0]);

    for(int i=1;i<arr.size();i++)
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
    vector<int>arr={3,4,2,6,1};
    vector<int>small={0,0,0,0,0};
    prevsmall(arr,small);
    return 0;
}
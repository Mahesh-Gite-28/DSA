//Next Greater element
#include<iostream>
#include<vector>
#include<stack>
using namespace std;
void nextGreater(vector<int>&arr,vector<int>&nge)
{
    int idx=arr.size()-1;
    nge[idx]=-1;//last element of the array do not have nge
    stack<int>s;
    s.push(arr[idx]);//access the last elements to find nge
    
    for(int i=idx-1;i>=0;i--)//find nge to each element in arr
    {
        while(!s.empty() && s.top()<=arr[i])//nge store in stack
        {
            //joparyant top chota ye arr[i]peksha
            //toparyant pop()
            //mhanje jevha motha element come int stack then stop pop
            s.pop();
        }
        //two condition occurs-stack empty or nge occur in stack
        if(s.empty())
        {
            //jr stack empty jhale smja no nge mhanun -1 store at that idx
            nge[i]=-1;
        }
        else
        {
            //s.top()-->nge of i
            nge[i]=s.top();
        }
        s.push(arr[i]);
    }

    for(int i=0;i<nge.size();i++)
    {
        cout<<nge[i]<<" ";
    }
    cout<<endl;
}
int main()
{
    vector<int>arr={6, 8, 0, 1, 3};
    vector<int>nge={0,0,0,0,0};
    nextGreater(arr,nge);
    return 0;
}
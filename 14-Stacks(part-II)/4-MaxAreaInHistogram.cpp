//Max Area in Histogram-->Paytm,Facebook,Microsoft
#include<iostream>
#include<vector>
#include<stack>
using namespace std;
void Maxarea(vector<int>&height)
{
    int x=height.size();
    stack<int>s;
    vector<int>nsl(x);
    vector<int>nsr(x);

    //calculate the next smaller at left
    nsl[0]=-1;
    s.push(0);
    for(int i=1;i<height.size();i++)
    {
        int current=height[i];
        while(!s.empty() && height[s.top()]>=current)
        {
            s.pop();
        }
        if(s.empty())
        {
            nsl[i]=-1;
        }
        else
        {
            nsl[i]=s.top();
        }
        s.push(i);
    }

    //empty the stack first
    while(!s.empty())
    {
        s.pop();
    }

    //calculate the next smaller at right
    int idx=height.size()-1;
    int n=height.size();//total histogram poles instead of -1
    nsr[idx]=n;
    s.push(idx);

    for(int i=idx-1;i>=0;i--)
    {
        int current=height[i];
        while(!s.empty() && height[s.top()]>=current)
        {
            s.pop();
        }
        if(s.empty())
        {
            nsr[i]=n;//putting n instead of -1
        }
        else
        {
            nsr[i]=s.top();
        }
        s.push(i);
    }

    //calculate the area for each histogram pole

    int area=0;
    for(int i=0;i<n;i++)
    {
        int ht=height[i];
        int width=nsr[i]-nsl[i]-1;
        int maxarea=ht*width;
        area=max(maxarea,area);
    }

    cout<<"Max Area of Histogram: "<<area<<endl;
}
int main()
{
    vector<int>heights={2,1,5,6,2,3};
    Maxarea(heights);
    return 0;
}
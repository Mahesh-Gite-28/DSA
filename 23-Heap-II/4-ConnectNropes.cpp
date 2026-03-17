//connect the N ropes
#include<iostream>
#include<vector>
#include<queue>
using namespace std;
int cost(vector<int>&vec)
{
    int c=0;
    priority_queue<int,vector<int>,greater<int>>pq(vec.begin(),vec.end());
    while(pq.size()>1)
    {
        int min1=pq.top();
        pq.pop();
        int min2=pq.top();
        pq.pop();
        c+=(min1+min2);
        pq.push(min1+min2);
    }
    return c;
}
int main()
{
    vector<int>vec={4,3,2,5};
    cout<<"min cost:"<<cost(vec);
    return 0;
}
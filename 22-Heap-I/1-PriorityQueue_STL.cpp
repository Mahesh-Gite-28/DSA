//Priority Queue is the implementation of the Heaps
#include<iostream>
#include<queue>
using namespace std;
int main()
{
    // priority_queue<int>pq;//max heap(default)

    priority_queue<int,vector<int>,greater<int>>pq;//min heap
    
    pq.push(6);
    pq.push(7);
    pq.push(10);
    pq.push(9);
    pq.push(4);

    while(!pq.empty())
    {
        cout<<"top: "<<pq.top()<<endl;
        pq.pop();
    }

    return 0;
}
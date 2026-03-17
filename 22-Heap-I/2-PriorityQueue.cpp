//Priority Queue is the implementation of the Heaps
#include<iostream>
#include<queue>
#include<string>
using namespace std;
int main()
{
    // priority_queue<string>pq;//max heap(default)

    priority_queue<string,vector<string>,greater<string>>pq;//min heap
    
    pq.push("mahesh");
    pq.push("avinash");
    pq.push("zoro");
    pq.push("ritesh");
    pq.push("siddhesh");

    while(!pq.empty())
    {
        cout<<"top: "<<pq.top()<<endl;
        pq.pop();
    }

    return 0;
}
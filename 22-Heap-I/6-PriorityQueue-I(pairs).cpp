//priority queue for pairs
#include<iostream>
#include<queue>
using namespace std;
int main()
{
    priority_queue<pair<string,int>>pq;//max heap

    pq.push(make_pair("mahesh",95));
    pq.push(make_pair("ritesh",97));
    pq.push(make_pair("avinash",89));
    pq.push(make_pair("siddhesh",94));

    //max heap--->dafaulty using first element in pair
    while(!pq.empty())
    {
        cout<<"Top: "<<pq.top().first<<"-->"<<pq.top().second<<endl;
        pq.pop();
    }

    return 0;
}
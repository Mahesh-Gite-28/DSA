//Priority Queue for pairs 
#include<iostream>
#include<queue>
using namespace std;
struct comparator
{
    bool operator () (pair<string,int>&p1,pair<string,int>&p2)
    {
        return p1.second < p2.second;
    }
};

int main()
{
    priority_queue<pair<string,int>,vector<pair<string,int>>,comparator>pq;//max heap

    pq.push(make_pair("mahesh",97));
    pq.push(make_pair("ritesh",91));
    pq.push(make_pair("siddhesh",98));
    pq.push(make_pair("avinash",95));

    while(!pq.empty())
    {
        cout<<pq.top().first<<","<<pq.top().second<<endl;
        pq.pop();
    }
    
    return 0;
}
//Queue using STL
#include<iostream>
#include<queue>
using namespace std;
int main()
{
    queue<int>q;
    q.push(10);
    q.push(20);
    q.push(30);
    cout<<q.front()<<endl;
    cout<<q.back()<<endl;
    q.pop();
    q.pop();
    cout<<q.empty()<<endl;
    q.push(40);
    q.push(50);
    cout<<"elements in queue: ";
    while(!q.empty())
    {
        cout<<q.front()<<" ";
        q.pop();
    }
    cout<<endl;
    return 0;
}
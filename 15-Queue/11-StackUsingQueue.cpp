//Optimized Approach of Implementation of Stack Using Single Queue
#include<iostream>
#include<queue>
using namespace std;
class stack
{
    queue<int>q;

    public:

    void push(int x)
    {
         q.push(x);
         for(int i=0;i<q.size()-1;i++)
         {
            q.push(q.front());
            q.pop();
         }
    }

    void pop()
    {
        if(q.empty())
        {
            cout<<"queue is empty"<<endl;
            return;
        }
        q.pop();
    }

    int top()
    {
        if(q.empty())
        {
            cout<<"queue is empty"<<endl;
            return -1;
        }
        return q.front();
    }

    bool isempty()
    {
        return q.empty();
    }
};
int main()
{
    stack s;
    s.push(1);
    s.push(2);
    s.push(3);
    s.push(4);
    cout<<s.top()<<endl;//4
    s.pop();
    s.pop();
    cout<<s.top()<<endl;//2
    return 0;
}
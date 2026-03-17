//Implementation of Stack Using two Queue
#include<iostream>
#include<queue>
using namespace std;
class stack
{
    queue<int>q1;
    queue<int>q2;

    public:

    void push(int x)
    {
        while(!q1.empty())
        {
            q2.push(q1.front());
            q1.pop();
        }
        q1.push(x);
        while(!q2.empty()) 
        {
            q1.push(q2.front());
            q2.pop();
        }
    }

    void pop()
    {
        if(q1.empty())
        {
            cout<<"stack is empty"<<endl;
            return;
        }
        q1.pop();
    }

    int top()
    {
        if(q1.empty())
        {
            cout<<"stack is empty"<<endl;
            return -1;
        }
        return q1.front();
    }

    bool isempty()
    {
        return q1.empty();
    }
};
int main()
{
    stack s;
    s.push(2);
    s.push(3);
    s.push(4);
    cout<<s.top()<<endl;
    s.pop();
    cout<<s.top()<<endl;
    return 0;
}
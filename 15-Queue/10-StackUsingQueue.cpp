//Implementation of Stack Using Queue--->striver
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
        q2.push(x);
        while(!q1.empty())
        {
            q2.push(q1.front());
            q1.pop();
        }

        swap(q1,q2);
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
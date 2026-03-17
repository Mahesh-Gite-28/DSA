//Implementation of Queue using 2 stacks
/*
push(x)-->O(n)
pop()-->O(1)
top()-->O(1)
*/ 
#include<iostream>
#include<stack>
using namespace std;
class Queue
{
    stack<int>s1;
    stack<int>s2;

    public:

    void push(int data)
    {
        while(!s1.empty())
        {
            s2.push(s1.top());
            s1.pop();
        }
        s1.push(data);
        while(!s2.empty())
        {
            s1.push(s2.top());
            s2.pop();
        }
    }

    void pop()
    {
        s1.pop();
    }

    int top()
    {
        return s1.top();
    }

    bool isempty()
    {
        return s1.empty();
    }
};
int main()
{
    Queue q;
    q.push(10);
    q.push(20);
    q.push(30);
    q.push(40);
    q.push(50);
    cout<<q.top()<<endl;
    q.pop();//remove 10
    cout<<q.top()<<endl;//20
    while(!q.isempty())
    {
        cout<<q.top()<<" ";//20 30 40 50 
        q.pop();
    }
    return 0;
}
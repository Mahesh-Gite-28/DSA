//Stack Using Deque
#include<iostream>
#include<deque>
using namespace std;
class stack
{
    deque<int>deq;

    public:

    void push(int x)
    {
        deq.push_back(x);
    }

    void pop()
    {
        if(isempty())
        {
            cout<<"stack is empty"<<endl;
            return;
        }
        deq.pop_back();
    }

    int top()
    {
        if(isempty())
        {
            cout<<"stack is empty"<<endl;
            return -1;
        }
        return deq.back();
    }

    bool isempty()
    {
        return deq.empty();
    }
};
int main()
{
    stack s;

    cout<<s.isempty()<<endl;//1

    s.push(1);
    s.push(2);
    s.push(3);
    s.push(4);

    cout<<"Top: "<<s.top()<<endl;//4

    s.pop();
    s.pop();

    cout<<"Top: "<<s.top()<<endl;//2

    cout<<s.isempty()<<endl;//0
    return 0;
}
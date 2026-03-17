//Implementation of Queue Using Deque
#include<iostream>
#include<deque>
using namespace std;
class queue
{
    deque<int>deq;

    public:

    void push(int x)
    {
        deq.push_back(x);
    }

    void pop()
    {
        if(deq.empty())
        {
            cout<<"queue is empty"<<endl;
            return;
        }
        deq.pop_front();
    }

    int front()
    {
        if(deq.empty())
        {
            cout<<"queue is empty"<<endl;
            return -1;
        }
        return deq.front();
    }

    bool isempty()
    {
        return deq.empty();
    }
};
int main()
{
    queue q;

    cout<<q.isempty()<<endl;//1

    q.push(1);
    q.push(2);
    q.push(3);
    q.push(4);

    cout<<q.front()<<endl;//1

    q.pop();
    q.pop();

    cout<<q.isempty()<<endl;//0

    return 0;
}
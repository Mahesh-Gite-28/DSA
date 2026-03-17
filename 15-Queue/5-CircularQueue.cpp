//Implementation of Circular Queue(Apna College)
#include<iostream>
using namespace std;
class Queue
{
    int front;
    int rear;
    int *arr;
    int cap;
    int currcap;
    public:
    Queue(int size)
    {
        arr=new int [size];
        front=0;
        rear=-1;
        cap=size;
        currcap=0;
    }

    void push(int x)
    {
        if(currcap==cap)
        {
            cout<<"Queue is full"<<endl;
            return;
        }
        rear=(rear+1)%cap;
        arr[rear]=x;
        currcap++;
    }

    void pop()
    {
        if(isempty())
        {
            cout<<"Queue is empty"<<endl;
            return;
        }
        front=(front+1)%cap;
        currcap--;
    }

    int peek()
    {
        if(isempty())
        {
            return -1;
        }
        return arr[front]; 
    }
    bool isempty()
    {
        return currcap==0;
    }
};
int main()
{
    Queue q(5);
    q.push(10);
    q.push(20);
    q.push(30);
    q.pop();
    q.push(40);
    q.push(50);
    cout<<q.isempty()<<endl; // 0 (queue is not empty)
    q.push(60); // Queue is full
    cout<<q.isempty()<<endl; // 0
    cout<<q.peek()<<endl;    // 20 (first element after pop)

    return 0;
}
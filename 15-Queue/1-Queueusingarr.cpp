//Implementation of Queue Using Array
#include<iostream>
#define size 10
using namespace std;
class Queue
{
    int arr[size];
    int front=-1;
    int rear=-1;

    public:

    void enqueue(int data)
    {
        if(rear==size-1)
        {
            cout<<"Queue is full"<<endl;
            return;
        }
        else if(front==-1 && rear==-1)
        {
            front=0;
            rear=0;
            arr[rear]=data;
        }
        else
        {
            rear++;
            arr[rear]=data;
        }
    }

    void dequeue()
    {
        if(front==-1 && rear==-1)
        {
            cout<<"Queue is Empty"<<endl;
            return;
        }
        else if(front==rear)
        {
            cout<<"dequed element: "<<arr[front]<<endl;
            front=-1;
            rear=-1;
        }
        else
        {
            cout<<"dequed element is "<<arr[front]<<endl;
            front++;
        }
    }

    bool isempty()
    {
        if(front==-1 && rear==-1)
        {
            return true;
        }
        return false;
    }

   void display()
   {
    if(isempty())
    {
        cout<<"Queue is empty"<<endl;
        return;
    }
    else{cout<<"elements:  ";
    for(int i=front;i<rear+1;i++)
    {
        cout<<arr[i]<<" ";
    }
    cout<<endl;}
   }
    
    int peek()
    {
        if(isempty())
        {
            cout<<"Queue is empty"<<endl;
            return -1;
        }
        return arr[front];
    }
};
int main()
{
    Queue q;
    cout<<q.isempty()<<endl;
    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);
    q.enqueue(40);
    q.display();
    q.dequeue();
    q.dequeue();
    q.display();
    cout<<"peek: "<<q.peek()<<endl;
    q.dequeue();
    q.dequeue();
    q.display();
    return 0;
}
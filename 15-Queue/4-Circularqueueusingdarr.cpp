//Implementation of Circular Queue using Dynamic Array
#include<iostream>
using namespace std;
class Queue
{
    int *arr;
    int front;
    int rear;
    int n;

    public:
    Queue(int size)
    {
        arr=new int [size];
        n=size;
        front=-1;
        rear=-1;
    }
    ~Queue()
    {
        delete []arr;
    }
    void enqueue(int data)
    {
        if(front==-1 && rear==-1)
        {
            front=0;
            rear=0;
            arr[rear]=data;
        }
        else if(((rear+1)%n)==front)
        {
            cout<<"queue is full"<<endl;
            return;
        }
        else
        {
            rear=(rear+1)%n;
            arr[rear]=data;
        }
    }

    void dequeue()
    {
        if(front==-1 && rear==-1)
        {
            cout<<"queue is empty"<<endl;
            return;
        }
        else if(front==rear)
        {
            front=-1;
            rear=-1;
        }
        else
        {
            front=(front+1)%n;
        }
    }

    void display()
    {
        if(front==-1 && rear==-1)
        {
            cout<<"queue is empty"<<endl;
            return;
        }
        int i=front;
        while(i!=rear)
        {
            cout<<arr[i]<<" ";
            i=(i+1)%n;
        }
        cout<<arr[rear]<<endl;
    }
    int peek()
    {
        if(front==-1 && rear==-1)
        {
            cout<<"queue is empty"<<endl;
            return -1;
        }
        return arr[front];
    }
};
int main()
{
    Queue q(6);
    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);
    q.enqueue(40);
    q.enqueue(50);

    q.display(); // Output: 10 20 30 40 50

    q.dequeue();
    q.display(); // Output: 20 30 40 50

    q.enqueue(60); 
    q.display(); // Output: 20 30 40 50 60

    cout << "Peek: " << q.peek() << endl; // Output: 20

    q.dequeue();
    q.display(); // Output: 30 40 50 60

    
    return 0;
}
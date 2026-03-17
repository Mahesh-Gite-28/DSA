//Implementation of Queue using linked list
#include<iostream>
using namespace std;
class Node
{
    public:

    int data;
    Node *next;

    Node(int data)
    {
        this->data=data;
        next=NULL;
    }
};
class Queue
{
    Node *head;
    Node *tail;

    public:
    Queue()
    {
        head=NULL;
        tail=NULL;
    }

    void enqueue(int data)//adds the element at the rear
    {
        
        Node *newnode=new Node(data);
        if(head==NULL)
        {
            head=tail=newnode;
        }
        else
        {
            tail->next=newnode;
            tail=newnode;
        }
    }

    void dequeue()//deletes the element from front
    {
        if(isempty())
        {
            cout<<"Queue is empty"<<endl;
            return;
        }
        Node *temp=head;
        head=head->next;
        delete temp;
    }

    bool isempty()
    {
        return head==NULL;
    }

    int front()
    {
        if(isempty())
        {
            cout<<"Queue is empty"<<endl;
            return -1;
        }
        return head->data;
    }
    
    int rear()
    {
        if(isempty())
        {
            cout<<"Queue is empty"<<endl;
            return -1;
        }
        return tail->data;
    }
};
int main()
{
    Queue q;
    cout<<q.isempty()<<endl;
    q.enqueue(10);
    cout<<"front: "<<q.front()<<endl;
    cout<<"rear: "<<q.rear()<<endl;
    q.enqueue(20);
    q.enqueue(30);
    q.enqueue(40);
    q.dequeue();
    q.dequeue();
    cout<<"elements in Queue: ";
    while(!q.isempty())
    {
        cout<<q.front()<<" ";
        q.dequeue();
    }
    cout<<endl;
    return 0;
}
//Implementation of Doubly Linked list
#include<iostream>
using namespace std;
class node
{
    public:
    int data;
    node *next;
    node *prev;

    node(int val)
    {
        data=val;
        next=prev=NULL;
    }
};
class doublyll
{
    public:
    node *head=NULL;
    node *tail=NULL;

    void push_front(int val)
    {
        node *newnode=new node(val);
        if(head==NULL)
        {
            head=tail=newnode;
        }
        else
        {
            head->prev=newnode;
            newnode->next=head;
            head=newnode;
        }
    }
    void push_back(int val)
    {
        node *newnode=new node(val);
        if(head==NULL)
        {
            head=tail=newnode;
        }
        else
        {
            tail->next=newnode;
            newnode->prev=tail;
            tail=newnode;
        }
    }
    void pop_front()
    {
        if(head==NULL)
        {
            cout<<"empty double linked list"<<endl;
        }
        else if(head==tail)
        {
            delete head;
            head=NULL;
            tail=NULL;
        }
        else
        {
            node *temp=head;
            head=temp->next;
            head->prev=NULL;
            temp->next=NULL;
            delete temp;
        }
    }
    void pop_back()
    {
        if(head==NULL)
        {
            cout<<"empty doubly linked list"<<endl;
        }
        else if(head==tail)
        {
            delete head;
            head=NULL;
            tail=NULL;
        }
        else
        {
            node *temp=tail;
            tail=temp->prev;
            tail->next=NULL;
            temp->prev=NULL;
            delete temp;
        }
    }
    void print()
    {
        node *temp=head;
        while(temp!=NULL)
        {
            cout<<temp->data<<"<=>";
            temp=temp->next;
        }
        cout<<"NULL"<<endl;
    }
};
int main()
{
    doublyll ll;
    ll.push_back(1);
    ll.push_back(2);
    ll.push_back(3);
    ll.push_front(0);
    ll.print();
    ll.pop_front();
    ll.pop_back();
    ll.print();
    return 0;
}
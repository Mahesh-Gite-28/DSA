
#include<iostream>
using namespace std;
class node
{
    public:
    int data;
    node *next;

    node(int val)
    {
        data=val;
        next=NULL;
    }
};
class list
{
    public:
    node *head=NULL;
    node *tail=NULL;
    
    void print()
    {
        node *temp=head;
        while(temp!=NULL)
        {
            cout<<temp->data<<"->";
            temp=temp->next;
        }
        cout<<"NULL"<<endl;
    }
    void push_front(int val)
    {
        node *newnode=new node(val);
        if(head==NULL)
        {
            head=newnode;
            tail=newnode;
        }
        else
        {
            newnode->next=head;
            head=newnode;
        }
    }
    void push_back(int val)
    {
        node *newnode=new node(val);
        if(head==NULL)
        {
            head=newnode;
            tail=newnode;
        }
        else
        {
            node *temp=head;
        while(temp->next!=NULL)
        {
            temp=temp->next;
        }
        temp->next=newnode;
        tail=newnode;
        }
    }
   void removecycle()
   {
    bool iscycle=false;
    node *slow=head;
    node *fast=head;
    while(fast!=NULL && fast->next!=NULL)//linear linked list
    {
        slow=slow->next;
        fast=fast->next->next;
        if(slow==fast)
        {
            iscycle=true;
        }
    }
    if(iscycle)
    {
        slow=head;
        if(fast==slow)
        {
            while(fast->next!=slow)
            {
                fast=fast->next;
            }
            fast->next=NULL;
        }
        else
        {
            node *prev=NULL;
            while(slow!=fast)
            {
                prev=fast;//store the previous
                slow=slow->next;
                fast=fast->next;
            }
            prev->next=NULL;//break the cycle
        }
    }
   }

};
int main()
{
    list ll;
    ll.push_front(3);
    ll.push_front(2);
    ll.push_back(1);
    ll.print();
    ll.tail->next=ll.head;//forms cyclic linked list
    ll.removecycle();
    ll.print();
    return 0;
}
//convert linked list into zig-zag form(Google)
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
            tail=newnode;
        }
    }
};
void print(node *head)
{
    node *temp=head;
    while(temp!=NULL)
    {
        cout<<temp->data<<"->";
        temp=temp->next;
    }
    cout<<"NULL"<<endl;
}
node *splitatmid(node *head)
{
    node *slow=head;
    node *fast=head;
    node *prev=NULL;
    while(fast!=NULL && fast->next!=NULL)
    {
        prev=slow;
        slow=slow->next;
        fast=fast->next->next;
    }
    if(prev!=NULL)
    {
        prev->next=NULL;
    }
    return slow;
}
node *reverse(node *head)
{
    node *prev=NULL;
    node *current=head;
    node *next=NULL;
    while(current!=NULL)
    {
        next=current->next;
        current->next=prev;
        prev=current;
        current=next;
    }
    return prev;
}
node *ZigZag(node *head)
{
    node *righthead=splitatmid(head);
    node *rightheadrev=reverse(righthead);//reverse the rightpart

    node *left=head;
    node *right=rightheadrev;
    node *tail=NULL;
    while(left!=NULL && right!=NULL)
    {
        node *leftnext=left->next;
        node *rightnext=right->next;
       
        left->next=right;
        right->next=leftnext;

        tail=right;

        left=leftnext;
        right=rightnext;
    }
    if(right!=NULL)
    {
        tail->next=right;
    }
    return head;
}
int main()
{
    list ll;
    ll.push_back(1);
    ll.push_back(2);
    ll.push_back(3);
    ll.push_back(4);
    ll.push_back(5);
    print(ll.head);
    ll.head=ZigZag(ll.head);
    print(ll.head);
    return 0;
}
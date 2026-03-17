//Implementation of linked list
#include<iostream>
using namespace std;
class Node
{
    public:

    int data;
    Node *next;

    Node(int val)
    {
        data=val;
        next=NULL;
    }
    ~Node()
    {
        if(next!=NULL)
        {
            delete next;
            next=NULL;
        }
    }
};
class list
{
    Node *head;
    Node *tail;

    public:
    list()
    {
        head=NULL;
        tail=NULL;
    }
    ~list()
    {
        if(head!=NULL)
        {
            delete head;
            head=NULL;
        }
    }
    void printll()
    {
        Node *temp=head;
        while(temp!=NULL)
        {
            cout<<temp->data<<"->";
            temp=temp->next;
        }
        cout<<"Null"<<endl;
    }
    void push_front(int val)
    {
        Node *newnode=new Node(val);
        if(head==NULL)
        {
            head=tail=newnode;
        }
        else
        {
            newnode->next=head;
            head=newnode;
        }
    }
    void push_back(int val)
    {
        Node *newnode=new Node(val);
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
    void insert(int val,int pos)
    {
        Node *newnode=new Node(val);
        Node *temp=head;
        for(int i=0;i<pos-1;i++)
        {
            temp=temp->next;
            if(temp==NULL)
            {
                cout<<"Invalid position"<<endl;
                return;
            }
        }
        //now temp is pointing at pos-1
        newnode->next=temp->next;
        temp->next=newnode;
    }
    void pop_front()
    {
        if(head==NULL)
        {
            cout<<"link list is empty"<<endl;
            return;
        }
        Node *temp=head;
        head=temp->next;
        temp->next=NULL;
        delete temp;
    }
    void pop_back()
    {
        if(head==NULL)
        {
            cout<<"link list is empty"<<endl;
            return;
        }
        Node *temp=head;
        while(temp->next->next!=NULL)
        {
            temp=temp->next;
        }
        temp->next=NULL;
        delete tail;
        tail=temp;
    }
    int iterative_search(int key)
    {
        Node *temp=head;
        int idx=0;
        while(temp!=NULL)
        {
            if(temp->data==key)
            {
                return idx;
            }
            temp=temp->next;
            idx++;
        }
        return -1;
    }
    int helper(Node *temp,int key)
    {
        if(temp==NULL)
        {
            return -1;
        }
        if(temp->data==key)
        {
            return 0;
        }
        int idx=helper(temp->next,key);
        if(idx==-1)
        {
            return -1;
        }
        return idx+1;
    }
    int recursive_search(int key)
    {
        return helper(head,key);
    }
    void reverse()
    {
        Node *current=head;
        Node *prev=NULL;
        tail=head;
        while(current!=NULL)
        {
            Node *next=current->next;
            current->next=prev;
            prev=current;
            current=next;
        }
        head=prev;
    }
    int getsize()
    {
        int sz=0;
        Node *temp=head;
        while(temp!=NULL)
        {
            temp=temp->next;
            sz++;
        }
        return sz;
    }
    void delnthnode(int n)//del nth node from end
    {
        int size=getsize();
        Node *prev=head;
        for(int i=1;i<size-n;i++)
        {
            prev=prev->next;
        }
        Node *todel=prev->next;
        cout<<"deleting the "<<todel->data<<endl;
        prev->next=prev->next->next;
    }
    
};
int main()
{
    list ll;
    ll.push_front(3);
    ll.push_front(2);
    ll.push_front(1);
    ll.printll();
    ll.push_back(4);
    ll.push_back(5);
    ll.printll();
    ll.insert(100,2);
    ll.printll();
    ll.pop_front();
    ll.printll();
    ll.pop_back();
    ll.printll();
    cout<<ll.iterative_search(2)<<endl;
    cout<<ll.recursive_search(2)<<endl;
    ll.printll();//2->100->3->4->Null
    ll.reverse();
    ll.printll();//4->3->100->2->Null
    cout<<ll.getsize()<<endl;//4
    ll.delnthnode(2);
    ll.printll();
    
    return 0;
}
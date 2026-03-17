//Stack Implementation using linked list
#include<iostream>
using namespace std;
template<class T>
class Node
{
    public:

    T data;
    Node<T>*next;

    
    Node(T val)
    {
        data=val;
        next=NULL;
    }
};
template<class T>
class mystack
{   
    Node<T>*head;

    public:
    mystack()
    {
        head=NULL;
    }
    void push(T val)
    {
        Node<T>*newnode=new Node<T>(val);
        if(head==NULL)
        {
            head=newnode;
        }
        else
        {
            newnode->next=head;
            head=newnode;
        }
    }
    void pop()
    {
        if(head==NULL)
        {
            return;
        }
        Node<T>*temp=head;
        head=head->next;
        temp->next=NULL;
        delete temp;
    }
    T top()
    {
        if(head==NULL)
        {
            return T();
        }
        return head->data;
    }
    bool isempty()
    {
        return head==NULL;
    }
    void display()
    {
        Node<T>*temp=head;
        while(temp!=NULL)
        {
            cout<<temp->data<<" ";
            temp=temp->next;
        }
        cout<<endl;
    }
};
int main()
{
    mystack<char> s;

    cout<<"At starting stack is empty : "<<s.isempty()<<endl;

    cout<<"pop : "; s.pop();

    cout<<"Pushing elements in the stack : "<<endl;
    s.push('d');
    s.push('c');
    s.push('b');
    s.push('a');

    cout<<"Displaying stack elements : ";
    s.display();

    cout<<"Top = "<<s.top()<<endl;

    cout<<"Printing & removing stack elements : ";
    while(!s.isempty())
    {
        cout<<s.top()<<" ";
        s.pop();
    }
    cout<<endl;

    cout<<"Now Stack is empty : "<<s.isempty()<<endl;
    return 0;
}
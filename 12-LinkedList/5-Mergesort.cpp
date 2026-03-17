//Merge Sort for linked list
#include <iostream>
using namespace std;
class Node
{
    public:
    int data;
    Node *next;
    Node(int value)
    {
        data = value;
        next = NULL; 
    }
};
class List
{
    public:
    Node *head = NULL;
    Node *tail = NULL;
    void push_back(int value)
    {
        Node *newnode = new Node(value);
        if(head==NULL)
        {
            head = tail = newnode;
        }
        else
        {
            tail->next = newnode;
            tail = newnode; 
        }
    }
    void pop_back()
    {
        Node *temp = head;
        Node *prev = NULL;
        while(temp->next!=NULL)
        {
            prev = temp;
            temp = temp->next;
        }
        prev->next = NULL;
        delete temp;
        tail = prev;
    }
};
void printList(Node *head)
{
    Node *temp = head;
    while(temp!=NULL)
    {
        cout<<temp->data<<" -> ";
        temp = temp->next;
    }
    cout<<"NULL "<<endl;
}
Node* merge(Node*left, Node*right)
{
    List ans;
    Node *i = left;
    Node *j = right;
    while(i!=NULL && j!=NULL)
    {
        if(i->data <= j->data)
        {
            ans.push_back(i->data);
            i = i->next;
        }
        else
        {
            ans.push_back(j->data);
            j = j->next;
        }
    }
    while(i!=NULL)
    {
        ans.push_back(i->data);
        i = i->next;
    }
    while(j!=NULL)
    {
        ans.push_back(j->data);
        j = j->next;
    }
    return ans.head;
}
Node* splitAtmiddle(Node *head)
{
    Node *slow = head;
    Node *fast = head;
    Node *prev = NULL;
    while(fast!=NULL && fast->next!=NULL)
    {
        prev = slow;
        slow = slow->next;
        fast = fast->next->next;
    }
    if(prev!=NULL)
    {
        prev->next = NULL; //split at middle
    }
    return slow;   //slow = rightHead
}
Node* mergesort(Node* head)
{
    if(head==NULL || head->next==NULL)
    {
        return head;
    }
    Node *rightHead = splitAtmiddle(head);
    Node *left = mergesort(head);   //left head
    Node *right = mergesort(rightHead); //right head
    return merge(left, right);   //head of sorted LL
}
int main()
{
    List ll;
    ll.push_back(9);
    ll.push_back(4);
    ll.push_back(7);
    ll.push_back(1);
    ll.push_back(3);
    printList(ll.head);

    ll.head = mergesort(ll.head);
    printList(ll.head);

    return 0;
}
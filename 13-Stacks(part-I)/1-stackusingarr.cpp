//Stack Implementation using array(static memory allocation)
#include<iostream>
#define max_size 100//macro of fixed size
using namespace std;
class stack
{
    
    int arr[max_size];
    int top=-1;

    public:

    void push(int val)
    {
        if(top==max_size-1)
        {
            cout<<"overflow"<<endl;
            return;
        }
        arr[++top]=val;
    }

    void pop()
    {
        if(is_empty())//top==-1
        {
            cout<<"Underflow"<<endl;
            return;
        }
        top--;
    }

    int peek()
    {
        if(is_empty())
        {
            cout<<"stack is empty"<<endl;
            return -1;
        }
        return arr[top];
    }

    bool is_empty()
    {
        if(top==-1)
        {
            return 1;
        }
        return 0;
    }

    void print()
    {
        for(int i=top;i>=0;i--)
        {
            cout<<arr[i]<<" ";
        }
        cout<<endl;
    }
};
int main()
{
    stack s;
    s.push(4);
    s.push(3);
    s.push(2);
    s.push(1);
    s.print();
    cout<<s.is_empty()<<endl;
    cout<<s.peek()<<endl;
    s.pop();
    s.pop();
    s.print();
    cout<<s.peek()<<endl;
    return 0;
}
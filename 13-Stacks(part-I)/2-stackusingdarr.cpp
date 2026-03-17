//Stack Implementation using dynamic arr
#include<iostream>
using namespace std;
class stack
{
    int *arr;
    int size;
    int top=-1;

    public:
    stack(int size)
    {
        this->size=size;
        arr=new int [size];
    }
    void push(int val)
    {
        if(top==size-1)
        {
            cout<<"Overflow"<<endl;
            return;
        }
        else
        {
            arr[++top]=val;
        }
    }
    int pop()
    {
        if(top==-1)
        {
            cout<<"Underflow"<<endl;
            return -1;
        }
        else
        {   int val=arr[top];
            top--;
            return val;
        }
    }
    int peek()
    {
        if(top==-1)
        {
            cout<<"Underflow"<<endl;
            return -1;
        }
        else
        {
            return arr[top];
        }
    }
    void display()
    {
        if(top==-1)
        {
            cout<<"Underflow"<<endl;
            return;
        }
        for(int i=top;i>=0;i--)
        {
            cout<<arr[i]<<" ";
        }
        cout<<endl;
    }
    ~stack()
    {
        delete []arr;
    }
};
int main()
{
    stack s(10);
    s.push(2);
    s.push(3);
    s.push(4);
    cout<<s.peek()<<endl;
    s.display();
    s.pop();
    s.pop();
    s.display();

    return 0;
}
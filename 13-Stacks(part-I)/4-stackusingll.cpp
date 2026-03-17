//Stack using Linked List STL(top==head)
#include <iostream>
#include <list>
using namespace std;

template<class T>
class Stack
{
    private:
    list<T> ll;
    public:
    bool isempty()
    {
        return ll.empty();//ll.size()==0
    }
    void push(T value)
    {
        ll.push_front(value);
    }
    T pop()
    {
        if(isempty())
        {
            cout<<"stack Underflow"<<endl;
            return T();
        }
        T front = ll.front();
        ll.pop_front();
        return front;
    }
    T top()
    {
        if(isempty())
        {
            cout<<"Stack is empty"<<endl;
            return T();
        }
        return ll.front();
    }
};
int main()
{
    Stack<char> s;
    cout<<s.isempty()<<endl;
    s.pop();

    s.push('d');
    s.push('c');
    s.push('b');
    s.push('a');

    while(!s.isempty())
    {
        cout<<s.top()<<" ";
        s.pop();
    }
    cout<<endl;

    cout<<s.isempty()<<endl;

    return 0;
}
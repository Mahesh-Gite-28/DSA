//Reverse a stack 
#include<iostream>
#include<stack>
using namespace std;
void pushatbottom(int num,stack<int>&s)
{
    if(s.empty())
    {
        s.push(num);
        return;
    }
    int temp=s.top();
    s.pop();
    pushatbottom(num,s);
    s.push(temp);
}
void reverse(stack<int>&s)
{
    if(s.empty())
    {
        return;
    }
    int temp=s.top();
    s.pop();
    reverse(s);
    pushatbottom(temp,s);
}
void print(stack<int>s)
{
    while(!s.empty())
    {
        cout<<s.top()<<" ";
        s.pop();
    }
    cout<<endl;
}
int main()
{
    stack<int>s;
    s.push(1);
    s.push(2);
    s.push(3); 
    cout<<"before reverse: ";
    print(s);
    reverse(s);
    cout<<"after reverse: ";
    print(s);
    return 0;
}
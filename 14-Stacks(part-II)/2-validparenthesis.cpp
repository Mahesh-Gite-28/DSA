//cheque Valid Parenthesis
#include<iostream>
#include<stack>
using namespace std;
bool isvalid(string str)
{
    stack<char>s;
    char ch;
    for(int i=0;i<str.length();i++)
    {
        ch=str[i];
        if(ch=='('||ch=='['||ch=='{')
        {
            s.push(ch);
        }
        else
        {
            if(s.empty())
            {
                return false;
            }
            char top=s.top();
            if( (ch==')' && top=='(' )||
                (ch==']' && top=='[' )||
                (ch=='}' && top=='{') )
                {
                    s.pop();
                }
            else
            {
                return false;
            }
        }
    }
    return s.empty();
}
int main()
{
    string str="([]){({})}";
    cout<<isvalid(str);
    return 0;
}
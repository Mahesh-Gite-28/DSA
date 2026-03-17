//Reverse a string using stack
#include<iostream>
#include<stack>
using namespace std;
string reverse(string str)
{
    stack<char>s;
    char ch;
    for(int i=0;i<str.size();i++)
    {
        ch=str[i];
        s.push(ch);
    }
    string ans="";

    while(!s.empty())
    {
        ch=s.top();
        ans+=ch;
        s.pop();
    }
    return ans;
}
int main()
{
    string str="mahesh";
    cout<<"reverse string: "<<reverse(str);
    return 0;
}
//Duplicate Parenthesis-->Google,Microsoft
#include<iostream>
#include<stack>
using namespace std;
bool isduplicate(string str)
{
    stack<char>s;
    for(int i=0;i<str.size();i++)
    {
        char ch=str[i];
        if(ch!=')')//no closing elements
        {
            s.push(ch);
        }
        else//closing elements
        {
            if(s.top()=='(')
            {
                return true;
            }
            while(s.top()!='(')
            {
                s.pop();
            }
            s.pop();
        }
    }
    return false;
}
int main()
{
    string str1="((a+b))";
    string str2="(a+b)";
    cout<<isduplicate(str1)<<endl;//1
    cout<<isduplicate(str2)<<endl;//0
    return 0;
}
//Count Unique Substring
#include<iostream>
#include<set>
using namespace std;
int CountUniqueSubstr(string str)
{
    set<string>s;
    for(int i=0;i<str.size();i++)
    {
        string substr="";
        for(int j=i;j<str.size();j++)
        {
            substr+=str[j];
            s.insert(substr);
        }
    }

    return s.size();
}
int main()
{
    string str="abcd";
    cout<<CountUniqueSubstr(str);
    return 0;
}
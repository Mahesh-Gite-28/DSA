//Print all Permutation of the given string
#include<iostream>
using namespace std;
void permutation(string str,string result)
{
    int n=str.size();
    if(n==0)
    {
        cout<<result<<endl;
        return;
    }
    for(int i=0;i<str.size();i++)
    {
        char ch=str[i];
        string nextstr=str.substr(0,i)+str.substr(i+1,str.size()-i-1);
        permutation(nextstr,result+ch);
    }
}
int main()
{
    permutation("aaa","");
    return 0;
}
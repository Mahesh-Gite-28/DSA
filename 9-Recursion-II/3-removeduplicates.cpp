#include<iostream>
#include<string>
using namespace std;
void removeduplicates(string str,string ans,bool *map)
{
    if(str.size()==0)
    {
        cout<<"ans: "<<ans<<endl;
        return;
    }
    int n=str.size();
    char ch=str[n-1];
    int mapidx=(int)(ch-'a');
    if(map[mapidx]==true)
    {
        str=str.substr(0,n-1);//n-1 chracters in string now
        removeduplicates(str,ans,map);
    }
    else
    {
        map[mapidx]=true;
        str=str.substr(0,n-1);//n-1 chracters in string now
        removeduplicates(str,ans+ch,map);
    }
}
int main()
{
    string str="appnacollege";
    string ans="";
    bool map[26]={false};
    removeduplicates(str,ans,map);
    return 0;
}
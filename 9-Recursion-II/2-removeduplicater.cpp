#include<iostream>
#include<string>
using namespace std;
void removeduplicates(string str,string ans,bool *map,int i)
{
    if(i==str.size())
    {
        cout<<"ans: "<<ans<<endl;
        return;
    }
    char ch=str[i];
    int mapidx=(int)(ch-'a');
    if(map[mapidx])
    {
        removeduplicates(str,ans,map,i+1);
    }
    else
    {
        map[mapidx]=true;
        removeduplicates(str,ans+ch,map,i+1);
    }
}
int main()
{
    string str="appnacollege";
    string ans="";
    bool map[26]={false};
    removeduplicates(str,ans,map,0);
    return 0;
}
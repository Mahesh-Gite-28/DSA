//Valid Anagram -->O(N)
#include<iostream>
#include<unordered_map>
using namespace std;
bool isAnagram(string &str1,string &str2)
{
    if(str1.size()!=str2.size())
    {
        return false;
    }

    unordered_map<char,int>ht;

    for(int i=0;i<str1.size();i++)
    {
        if(ht.count(str1[i]))
        {
            ht[str1[i]]++;
        }
        else
        {
            ht[str1[i]]=1;
        }
    }

    for(int i=0;i<str2.size();i++)
    {
        if(ht.count(str2[i]))
        {
            ht[str2[i]]--;
            if(ht[str2[i]]==0)
            {
                ht.erase(str2[i]);
            }
        }
        else
        {
            return false;
        }
    }

    return ht.size()==0;
    
}
int main()
{
    string str1="race";
    string str2="racew";
    cout<<isAnagram(str1,str2);
    return 0;
}
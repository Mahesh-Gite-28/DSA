//Longest Word with all prefix in the dictionary
#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;
class Node
{
    public:
    unordered_map<char,Node*>children;
    bool endofword;

    Node()
    {
        endofword=false;
    }
};
class Trie
{
    Node *root;

    public: 
    Trie()
    {
        root=new Node();
    }


    void insert(string key)
    {
        Node *temp=root;

        for(char ch:key)
        {
            if(temp->children.count(ch)==0)
            {
                temp->children[ch]=new Node();
            }
            temp=temp->children[ch];
        }

        temp->endofword=true;
    }

    string longestHelper(Node *root,string &ans,string temp)
    {
        for(pair<char,Node*>child:root->children)
        {
            if(child.second->endofword)
            {
                temp+=child.first;

            if(temp.size()==ans.size() && temp<ans || temp.size()>ans.size())
            {
                ans=temp;
            }
            longestHelper(child.second,ans,temp);
            temp=temp.substr(0,temp.size()-1);
            }
        }
    }
    string LongestrwithEOW()
    {
         string ans="";
         longestHelper(root,ans,"");
         return ans;  
    }

};

string LongestWord(vector<string>dic)
{
    Trie trie;

    for(string str:dic)
    {
        trie.insert(str);
    }
     
    return trie.LongestrwithEOW();
}
int main()
{
    vector<string>dic={"a","banana","app","appl","ap","apple","apply"};
    cout<<LongestWord(dic)<<endl;
    return 0;
}
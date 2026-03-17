//Starts With Problem
#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;
class Node
{
    public:

    unordered_map<char,Node*>children;
    bool isend;
 
    Node()
    {
        isend=false;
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
        temp->isend=true;
    }

    bool search(string key)
    {
        Node *temp=root;

        for(char ch:key)
        {
            if(temp->children.count(ch)==0)
            {
                return false;
            }
            temp=temp->children[ch];
        }
        return temp->isend;
    }

    bool startswithPrefix(string prefix)
    {
        Node *temp=root;

        for(char ch:prefix)
        {
            if(temp->children.count(ch)==0)
            {
                return false;
            }
            temp=temp->children[ch];
        }   

        return true;
    }
};


int main()
{
    vector<string>words={"apple","app","mango","man","woman"};
    
    Trie trie;

    for(int i=0;i<words.size();i++)
    {
        trie.insert(words[i]);
    }

    cout<<trie.startswithPrefix("que")<<endl;

    return 0;
}
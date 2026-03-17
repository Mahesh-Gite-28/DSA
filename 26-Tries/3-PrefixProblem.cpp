#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;
class Node
{
    public:
    unordered_map<char,Node*>children;
    bool isend;
    int freq;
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
        root->freq=-1;
    }

    void insert(string key)
    {
        Node *temp=root;

        for(char ch:key)
        {
            if(temp->children.count(ch)==0)
            {
                temp->children[ch]=new Node();
                temp->children[ch]->freq=1;
            }
            else
            {
                temp->children[ch]->freq++;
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
            if(temp->children.count(ch))
            {
                temp=temp->children[ch];
            }
            else
            {
                return false;
            }
        }
        return temp->isend;
    }

    void getprefix(string key)
    {
        Node *temp=root;
        string prefix;

        for(char ch:key)
        {
            prefix+=ch;
            if(temp->children[ch]->freq==1)
            {
                break;
            }
            temp=temp->children[ch];
        }
        
        cout<<prefix<<endl;
    }

};

void PrefixProblem(vector<string>&vec)
{
    Trie trie;
    for(string str:vec)
    {
        trie.insert(str);
    }

    for(string str:vec)
    {
        trie.getprefix(str);
    }
}
int main()
{
    vector<string>vec={"zebra","dog","dove","duck"};
    PrefixProblem(vec);
    return 0;
}
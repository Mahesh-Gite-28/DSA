//word break problem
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
        Node*temp=root;
        for(char ch:key)
        {
            if(temp->children.count(ch)==0)
            {
                temp->children[ch]=new Node();//insert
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
};

// Helper function to recursively check if the word can be broken into dictionary words
bool helper(Trie &trie, string &word)
{
    // Base case: if the entire word is consumed, return true
    if(word.size() == 0)
    {
        return true;
    }

    // Try every possible prefix of the word
    for(int i = 0; i < word.size(); i++)
    {
        // Get the prefix from 0 to i
        string str1 = word.substr(0, i+1);

        // Get the remaining suffix from i+1 to end
        string str2 = word.substr(i+1);

        // If the prefix exists in Trie (i.e., it's a valid word)
        // and the suffix can also be broken into valid words (recursive check)
        if(trie.search(str1) && helper(trie, str2))
        {
            // If both prefix and suffix are valid, return true
            return true;
        }
    }

    // If no valid split found, return false
    return false;
}

// Main function to start word break check
bool wordbreak(vector<string> &wordDict, string &word)
{
    Trie trie;

    // Insert all dictionary words into the Trie for fast prefix search
    for(int i = 0; i < wordDict.size(); i++)
    {
        trie.insert(wordDict[i]);
    }

    // Start recursive check with the input word
    return helper(trie, word);
}

int main()
{
    vector<string>dictionary={"i","like","samsung","sam","mobile","ice"};
    string key="ilikesamsung";

    cout<<wordbreak(dictionary,key);
    return 0;
}
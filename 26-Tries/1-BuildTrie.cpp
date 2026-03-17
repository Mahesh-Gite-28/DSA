//Building Trie Data Structure
#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

class Node
{
    public:
    unordered_map<char, Node*> children;
    bool endOfWord;
    Node()
    {
        endOfWord = false;
    }
};
class Trie
{
    Node* root;
    public:
    Trie()
    {
        root = new Node();
    }
    void insert(string key)
    {
        Node* temp = root;
        for(int i = 0; i<key.size(); i++)
        {
            if(temp->children.count(key[i]) == 0)
            {
                temp->children[key[i]] = new Node(); //Insert
            }
            temp = temp->children[key[i]];
        }
        temp->endOfWord = true;
    }
    bool search(string word)
    {
        Node* temp = root;
        for(int i = 0; i<word.size(); i++)
        {
            if(temp->children.count(word[i]))
            {
                temp = temp->children[word[i]];
            }
            else
            {
                return false;
            }
        }
        return temp->endOfWord;
    }
};
int main() {
    vector<string> words = {"the", "a", "there", "their", "any", "thee"};
    Trie trie;
    for(int i = 0; i<words.size(); i++)
    {
        string str = words[i];
        trie.insert(str);
    }
    cout<<trie.search("their")<<endl;

    return 0;
}
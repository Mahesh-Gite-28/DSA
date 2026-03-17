//Subtree of another Tree
#include <iostream>
#include <vector>
using namespace std;

class Node
{
    public:
    int data;
    Node* left; 
    Node* right;
    Node(int data)
    {
        this->data = data;
        left = right = NULL;
    }
};
static int idx = -1;
Node* buildTree(vector<int> nodes)
{
    idx++;
    if(nodes[idx]==-1)
    {
        return NULL;
    }
    Node* currnode = new Node(nodes[idx]);
    currnode->left = buildTree(nodes);
    currnode->right = buildTree(nodes);
    return currnode;
}
bool isIdentical(Node* root1, Node* root2)
{
    if(root1==NULL && root2==NULL)
    {
        return true;
    }
    else if(root1==NULL || root2==NULL)
    {
        return false;
    }

    if(root1->data!=root2->data)
    {
        return false;
    }
    return isIdentical(root1->left, root2->left) && isIdentical(root1->right, root2->right);
}
bool issubtree(Node* root, Node* subRoot)
{
    //basecase
    if(root==NULL && subRoot==NULL)
    {
        return true;
    }
    else if(root==NULL || subRoot==NULL)
    {
        return false;
    }

    if(root->data==subRoot->data)
    {
        if(isIdentical(root, subRoot))
        {
            return true;
        };
    }
    bool isleftsubtree = issubtree(root->left, subRoot);

    if(!isleftsubtree)
    {
        return issubtree(root->right, subRoot);
    }
    
    return isleftsubtree;
}
int main() {
    vector<int> nodes = {1, 2, 4, -1, -1, 5, -1, -1, 3, -1, 6, -1, -1};
    Node* root = buildTree(nodes);

    Node* subRoot = new Node(2);
    subRoot->left = new Node(4);
    subRoot->right = new Node(6);

    cout<<issubtree(root, subRoot)<<endl;

    return 0;
}
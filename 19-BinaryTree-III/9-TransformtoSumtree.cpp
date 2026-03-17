//Transform to sum tree
#include<iostream>
#include<vector>
using namespace std;
class node
{
    public:
    int data;
    node *left;
    node *right;

    node(int data)
    {
        this->data=data;
        left=right=NULL;
    }
};
static int idx=-1;
node* buildtree(vector<int>&preorder)
{
    idx++;
    if(preorder[idx]==-1)
    {
        return NULL;
    }
    node *currnode=new node(preorder[idx]);
    currnode->left=buildtree(preorder);
    currnode->right=buildtree(preorder);
    return currnode;
}

void transform(node *root)
{
    if(root->left==NULL && root->right==NULL)
    {
        root->data=0;
        return;
    }
    transform(root->left);
    transform(root->right);
    
}

int main()
{
    vector<int> nodes = {1, 2, 4, -1, -1, 5, -1, -1, 3, -1, 6, -1, -1};
    node* root = buildtree(nodes);
    
    return 0;
}
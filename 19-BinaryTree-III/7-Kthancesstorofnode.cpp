//kth ancesstor of a node
//Find the min distance between nodes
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

int kthancesstor(node *root,int n,int k)
{
    if(root==NULL)
    {
        return -1;
    }

    if(root->data==n)
    {
        return 0;
    }

    int leftdis= kthancesstor(root->left,n,k);
    int rightdis=kthancesstor(root->right,n,k);

    if(leftdis==-1 && rightdis==-1)
    {
        return -1;
    }

    int validval=leftdis==-1?rightdis:leftdis;
    if(validval+1==k)
    {
        return root->data;
    }
    return validval+1;
}

int main()
{
    vector<int> nodes = {1, 2, 4, -1, -1, 5, -1, -1, 3, -1, 6, -1, -1};
    node* root = buildtree(nodes);
    cout<<kthancesstor(root,5,1);
    return 0;
}
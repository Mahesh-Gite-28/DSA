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

node* LCA(node *root,int n1,int n2)
{
    if(root==NULL || root->data==n1 || root->data==n2)
    {
        return root;
    }

    node *left=LCA(root->left,n1,n2);
    node *right=LCA(root->right,n1,n2);

    if(left==NULL)
    {
        return right;
    }

    else if(right==NULL)
    {
        return left;
    }

    else
    {
        return root;
    }
}
int dis(node *root,int n)
{
    if(root==NULL)
    {
        return -1;
    }

    if(root->data==n)
    {
        return 0;
    }
    int left=dis(root->left,n);
    if(left!=-1)
    {
        return left+1;
    }
    int right=dis(root->right,n);
    if(right!=-1)
    {
        return right+1;
    }
    return -1;
}

int mindis(node *root,int n1,int n2)
{
    node *lca=LCA(root,n1,n2);

    int dis1=dis(lca,n1);
    int dis2=dis(lca,n2);

    return dis1+dis2;
}
int main()
{
    vector<int> nodes = {1, 2, 4, -1, -1, 5, -1, -1, 3, -1, 6, -1, -1};
    node* root = buildtree(nodes);
    cout<<"Minimum distance: "<<mindis(root,4,3);
    return 0;
}
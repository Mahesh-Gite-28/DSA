//Preorder Traversal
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

void preordertrav(node *root)
{
    if(root==NULL)
    {
        return;
    }
    cout<<root->data<<" ";
    preordertrav(root->left);
    preordertrav(root->right);

}

void inordertrav(node *root)
{
    if(root==NULL)
    {
        return;
    }
    inordertrav(root->left);
    cout<<root->data<<" ";
    inordertrav(root->right);
}

void postorder(node *root)
{
    if(root==NULL)
    {
        return;
    }

    postorder(root->left);
    postorder(root->right);

    cout<<root->data<<" ";
}


int main()
{
    vector<int>preorder={1,2,-1,-1,3,-1,4,-1,-1};
    node *root=buildtree(preorder);

    cout<<root->data<<endl;

    preordertrav(root);
    cout<<endl;
    inordertrav(root);
    cout<<endl;
    postorder(root);
    return 0;
}
//converting BST to balanced BST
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

void getinorder(node *root, vector<int>&nodes)
{
    if(root==NULL)
    {
        return;
    }

    getinorder(root->left,nodes);
    nodes.push_back(root->data);
    getinorder(root->right,nodes);
}

node*balBSThelper(vector<int>&nodes,int st,int end)
{
    if(st>end)
    {
        return NULL;
    }

    int mid=(st+end)/2;
    node *currnode=new node(nodes[mid]);
    currnode->left=balBSThelper(nodes,st,mid-1);
    currnode->right=balBSThelper(nodes,mid+1,end);

    return currnode;
}

node* buildbalBST(vector<int>&nodes)
{
    return balBSThelper(nodes,0,nodes.size()-1);
}

node*BSTtoBalBST(node *root)
{
    vector<int>nodes;

    getinorder(root,nodes);

    root=buildbalBST(nodes);

    return root;
}

void preorder(node *root)
{
    if(root==NULL)
    {
        return;
    }

    cout<<root->data<<" ";
    preorder(root->left);
    preorder(root->right);
}

int main()
{
    node *root=new node(6);
    root->left=new node(5);
    root->left->left=new node(4);
    root->left->left->left=new node(3);

    root->right=new node(7);
    root->right->right=new node(8);
    root->right->right->right=new node(9);
    cout<<"first BST preorder: ";
    preorder(root);
    cout<<endl;

    root=BSTtoBalBST(root);
    cout<<"second balBST preorder: ";
    preorder(root);
    cout<<endl;
    return 0;
}
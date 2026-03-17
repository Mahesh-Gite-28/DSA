//validate the BST
#include<iostream>
#include<climits>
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

node* insert(node*root,int val)
{
    if(root==NULL)
    {
        root=new node(val);
        return root;
    }

    if(val > root->data)
    {
        root->right=insert(root->right,val);
    }
    else
    {
        root->left=insert(root->left,val);
    }
    
    return root;
}

node* BuildBST(vector<int>&arr)
{
    node *root=NULL;

    for(int i=0;i<arr.size();i++)
    {
        root=insert(root,arr[i]);
    }

    return root;
}

void inorder(node *root)
{
    if(root==NULL)
    {
        return;
    }

    inorder(root->left);
    cout<<root->data<<" ";
    inorder(root->right);

}

bool validhelper(node *root,node* min,node *max) 
{
    if(root==NULL)
    {
        return true;
    }

    if(min!=NULL && root->data<min->data)
    {
        return false;
    }

    if(max!=NULL && root->data>max->data)
    {
        return false;
    }

    return validhelper(root->left,min,root)
         && validhelper(root->right,root,max);
}

bool isvalid(node *root)
{
    return validhelper(root,NULL,NULL);
}
int main()
{
    vector<int>arr={5,1,3,4,2,7};
    node *root=BuildBST(arr);
    cout<<isvalid(root);//1
    return 0;
}
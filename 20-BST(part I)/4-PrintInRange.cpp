//Print in range function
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

void PrintInRange(node *root,int st,int end)//-->O(k),k is number of nodes in that range
{
    if(root==NULL)
    {
        return;
    }

    if(st<=root->data && root->data<=end)
    {
        PrintInRange(root->left,st,end);
        cout<<root->data<<" ";
        PrintInRange(root->right,st,end);
    }
    else if(root->data<st)
    {
        PrintInRange(root->right,st,end);
    }
    else
    {
        PrintInRange(root->left,st,end);
    }
}

int main()
{
    vector<int>arr={5,1,3,4,2,7};
    node *root=BuildBST(arr);
    inorder(root);
    cout<<endl;
    PrintInRange(root,1,4);
    return 0;
}
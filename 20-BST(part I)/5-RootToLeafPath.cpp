//Printing all root to leaf paths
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

void print(vector<int>&path)
{
    cout<<"path: ";
    for(int i=0;i<path.size();i++)
    {
        cout<<path[i]<<" ";
    }
    cout<<endl;
}

void pathhelper(node *root,vector<int>&path)
{
    if(root==NULL)
    {
        return;
    }

    path.push_back(root->data);

    if(root->left==NULL && root->right==NULL)
    {
        print(path);
        path.pop_back();
        return;
    }

    pathhelper(root->left,path);
    pathhelper(root->right,path);
    
    path.pop_back();
}

void roottoleaf(node *root)
{
    vector<int>path;
    pathhelper(root,path);
}   

int main()
{
    vector<int>arr={5,1,3,4,2,7};
    node *root=BuildBST(arr);
    roottoleaf(root);
    return 0;
}
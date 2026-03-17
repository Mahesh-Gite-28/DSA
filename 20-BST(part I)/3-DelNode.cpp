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

bool search(node *root,int val)
{

    if(root->data==val)
    {
        return true;
    }

    else if(val > root->data)
    {
        return search(root->left,val);
    }

    else
    {
        return search(root->right,val);
    }
}

node *insert(node *root,int val)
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

node* getInorderSuccessor(node *root)
{
    while(root->left!=NULL)
    {
        root=root->left;
    }
    return root;
}

node *delnode(node *root,int val)
{
    if(root==NULL)//val not present
    {
        return NULL;
    }

    if(val > root->data)
    {
        root->right=delnode(root->right,val);
    }

    else if(val < root->data)
    {
        root->left=delnode(root->left,val);
    }

    else//root->data==val
    {
        //case1 : no children
        if(root->left==NULL && root->right==NULL)
        {
            delete root;
            return NULL;
        } 

        //case2 : 1 children
        else if(root->left==NULL || root->right==NULL)
        {
            return root->left==NULL ? root->right : root->left;
            delete root;
        }

        //case3 : 2 children

        node *IS=getInorderSuccessor(root->right);
        root->data=IS->data;

        root->right=delnode(root->right,IS->data);

        return root;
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
int main()
{
    vector<int>arr={5,1,3,4,2,7};
    node *root=BuildBST(arr);
    inorder(root);
    cout<<endl;

    //case1 : 0 children
    // root=delnode(root,2);
    // inorder(root);
    // cout<<endl; 
    
    //case2 : 1 children
    root=delnode(root,1);
    inorder(root);
    cout<<endl;

    //case3 : 2 children
    // root=delnode(root,3);
    // inorder(root);
    // cout<<endl;
    return 0;
}
//Sorted Array to BST
#include<iostream>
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

node* BSThelper(int *arr,int st,int end)
{
    if(st>end)
    {
        return NULL;
    }

    int mid =(st+end)/2;

    node *currnode=new node(arr[mid]);

    currnode->left=BSThelper(arr,st,mid-1);

    currnode->right=BSThelper(arr,mid+1,end);

    return currnode;

}

node* BuildBalBST(int *arr,int n)
{
    return BSThelper(arr,0,n-1);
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
    int arr[]={1,2,3,4,5};//given sorted array
    int n=sizeof(arr)/sizeof(int);
    node *root=BuildBalBST(arr,n);
    preorder(root);
    return 0;
}
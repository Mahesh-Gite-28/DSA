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

node* insert(node *root,int val)//->O(logn)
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

node* buildBST(vector<int>&arr)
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

bool search(node *root,int key)//-->O(logn) 
{

    if(root==NULL)
    {
        return false;
    }  

    if(root->data==key)
    {
        return true;
    }

    if(root->data > key)
    {
        return search(root->left,key);
    }

    else
    {
        return search(root->right,key);
    }

}
int main()
{
    vector<int>arr={5,1,3,4,2,7};
    node *root=buildBST(arr);
    inorder(root);
    cout<<endl;
    cout<<search(root,2);//1
    cout<<endl;
    cout<<search(root,0);//0
    return 0;
}
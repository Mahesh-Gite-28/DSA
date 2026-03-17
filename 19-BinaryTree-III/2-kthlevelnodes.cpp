//print all the nodes at kth level using Recursion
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
void kthhelper(node *root,int k,int currlevel)
{
    if(root==NULL)
    {
        return;
    }
    if(currlevel==k)
    {
        cout<<root->data<<" ";
        return;
    }
    kthhelper(root->left,k,currlevel+1);
    kthhelper(root->right,k,currlevel+1);
}
void kthlevel(node*root,int k)//O(n)
{
    kthhelper(root,k,1);
}
int main()
{
    vector<int> nodes = {1, 2, 4, -1, -1, 5, -1, -1, 3, -1, 6, -1, -1};
    node* root = buildtree(nodes);
    kthlevel(root,1);
    return 0;
}
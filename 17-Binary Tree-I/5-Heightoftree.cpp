//calculate the height of a tree
#include<iostream>
#include<vector>
using namespace std;
class node
{
    public:

    int data;
    node *right;
    node *left;

    node(int data)
    {
        this->data=data;
        right=left=NULL;
    }
};
static int idx=-1;
node *buildtree(vector<int>&preorder)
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

int height(node *root)
{
    if(root==NULL)
    {
        return 0;
    }
    int leftht=height(root->left);
    int rightht=height(root->right);

    int currht=max(leftht,rightht)+1;

    return currht;
}

int countnodes(node *root)
{
    if(root==NULL)
    {
        return 0;
    }
    int leftnodes=countnodes(root->left);
    int rightnodes=countnodes(root->right);

    return leftnodes+rightnodes+1;
}

int sumofnodes(node *root)
{
    if(root==NULL)
    {
        return 0;
    }

    int leftsum=sumofnodes(root->left);
    int rightsum=sumofnodes(root->right);

    return leftsum+rightsum+root->data;
}   
int main()
{
    vector<int>preorder={1,2,4,-1,-1,5,-1,6,-1,7,-1,-1,3,-1,-1};
    node *root1=buildtree(preorder);
    cout<<"height: "<<height(root1)<<endl;
    cout<<"total nodes: "<<countnodes(root1)<<endl;
    cout<<"sum of all nodes: "<<sumofnodes(root1)<<endl;

    node *root2=new node(5);
    root2->left=new node(2);
    root2->right=new node(3);

    cout<<"height: "<<height(root2)<<endl;
    cout<<"total nodes: "<<countnodes(root2)<<endl;
    cout<<"sum of all nodes: "<<sumofnodes(root2)<<endl;
    return 0;
}
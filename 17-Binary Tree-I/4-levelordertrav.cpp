//level order traversal with next line
#include<iostream>
#include<vector>
#include<queue>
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

void levelordertrav(node *root)
{   
    queue<node*>q;
    if(root==NULL)
    {
        return;
    }
    q.push(root);
    q.push(NULL);

    while(!q.empty())
    {
        node *currnode=q.front();
        q.pop();
        if(currnode==NULL)
        {
            cout<<endl;
            if(q.empty())
            {
                break;
            }
            q.push(NULL);
        }
        else
        {
            cout<<currnode->data<<" ";
            if(currnode->left!=NULL)
            {
                q.push(currnode->left);
            }
            if(currnode->right!=NULL)
            {
                q.push(currnode->right);
            }
        }
    }
}
int main()
{
    vector<int>preorder={1,2,4,-1,-1,5,-1,-1,3,-1,6,-1,-1};
    node *root=buildtree(preorder);
    levelordertrav(root);
    return 0;
}
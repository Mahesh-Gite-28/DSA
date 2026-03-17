//print all the nodes at kth level Using Level Order traversal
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

void kthlevel(node *root,int k)
{
    queue<pair<node*,int>>q;
    if(root==NULL)
    {
        return;
    }

    q.push(make_pair(root,1));
    while(!q.empty())
    {
        pair<node*,int>currpair=q.front();
        q.pop();
        if(currpair.second==k)
        {
            cout<<currpair.first->data<<" ";
        }
        if(currpair.second>k)
        {
            break;
        }
        if(currpair.first->left!=NULL)
        {
            q.push(make_pair(currpair.first->left,currpair.second+1));
        }
        if(currpair.first->right!=NULL)
        {
            q.push(make_pair(currpair.first->right,currpair.second+1));
        }
    }
    cout<<endl;
}

int main()
{
    vector<int> nodes = {1, 2, 4, -1, -1, 5, -1, -1, 3, -1, 6, -1, -1};
    node* root = buildtree(nodes);
    kthlevel(root,2);
    return 0;
}
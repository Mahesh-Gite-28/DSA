#include<iostream>
#include<vector>
#include<queue>
#include<map>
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
        left=NULL;
        right=NULL;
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

void bottomview(node *root)
{
    queue<pair<node*,int>>q;// Node , HD
    map<int,int>my_map;//  HD , data

    if(root==NULL)
    {
        return;
    }

    q.push(make_pair(root,0));
    my_map[0]=root->data;

    while(!q.empty())
    {
        pair<node*,int>currpair=q.front();
        q.pop();

        my_map[currpair.second]=currpair.first->data;

        if(currpair.first->left!=NULL)
        {
            q.push(make_pair(currpair.first->left,currpair.second-1));
        }
        if(currpair.first->right!=NULL)
        {
            q.push(make_pair(currpair.first->right,currpair.second+1));
        }
    }

    for(auto i:my_map)
    {
        cout<<i.second<<" ";
    }
    cout<<endl;
}

int main()
{
    vector<int> nodes = {1, 2, 4, -1, -1, 5, -1, -1, 3, -1, 6, -1, -1};
    node *root=buildtree(nodes);
    bottomview(root);
    return 0;
}
#include<iostream>
#include<queue>
#include<map>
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

void topview(node *root)
{
    queue<pair<node*,int>>q;
    map<int,int>my_map;

    if(root==NULL)
    {
        return;
    }

    q.push(make_pair(root,0));//node,HD
    my_map[0]=root->data;//HD,root->data

    while(!q.empty())
    {
        pair<node*,int>currpair=q.front();
        q.pop();
        if(!my_map.count(currpair.second))
        {
            my_map[currpair.second]=currpair.first->data;
        }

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
    topview(root);
    return 0;
}
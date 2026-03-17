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

bool rootonode(node *root,int n1,vector<int>&path)//-->O(N),O(N)
{

    if(root==NULL)
    {
        return false;
    }

    path.push_back(root->data);

    if(root->data==n1)
    {
        return true;
    }
    
    bool left=rootonode(root->left,n1,path);
    bool right=rootonode(root->right,n1,path);

    if(left || right)
    {
        return true;
    }

    path.pop_back();
    return false;

}

int LCA(node *root,int n1,int n2)//--->O(N),O(N)
{
    vector<int>path1;
    vector<int>path2;

    rootonode(root,n1,path1);
    rootonode(root,n2,path2);

    int lca=-1;
    for(int i=0,j=0 ; i<path1.size(),j<path2.size() ; i++,j++)
    {
        if(path1[i]!=path2[j])
        {
            return lca;
        }
        lca=path1[i];
    }

    
}

int main()
{
    vector<int> nodes = {1, 2, 4, -1, -1, 5, -1, -1, 3, -1, 6, -1, -1};
    node* root = buildtree(nodes);
    int lca=LCA(root,5,4);
    cout<<"LCA: "<<lca<<endl;
    return 0;
}
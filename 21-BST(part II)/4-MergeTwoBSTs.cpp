//Merge two BST's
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

void getinorder(node* root,vector<int>&nodes)
{
    if(root==NULL)
    {
        return;
    }

    getinorder(root->left,nodes);
    nodes.push_back(root->data);
    getinorder(root->right,nodes);
}

vector<int>merge(vector<int>&nodes1,vector<int>&nodes2)
{
    vector<int>nodes;
    int i=0,j=0;
    while(i<nodes1.size() && j<nodes2.size())
    {
        if(nodes1[i]<nodes2[j])
        {
            nodes.push_back(nodes1[i]);
            i++;
        }
        else
        {
            nodes.push_back(nodes2[j]);
            j++;
        }
    }
    while(i<nodes1.size())
    {
        nodes.push_back(nodes1[i]);
        i++;
    }

    while(j<nodes2.size())
    {
        nodes.push_back(nodes2[j]);
        j++;
    }
    return nodes;
}

node* MergeBSThelper(vector<int>&nodes,int st,int end)
{
    if(st>end)
    {
        return NULL;
    }
    int mid=st+(end-st)/2;

    node*currnode=new node(nodes[mid]);

    currnode->left=MergeBSThelper(nodes,st,mid-1);
    currnode->right=MergeBSThelper(nodes,mid+1,end);

    return currnode;
}

node*MergeBST(node* root1,node* root2)
{
    vector<int>nodes1;
    getinorder(root1,nodes1);

    vector<int>nodes2;
    getinorder(root2,nodes2);

    vector<int>nodes=merge(nodes1,nodes2);

    return MergeBSThelper(nodes,0,nodes.size()-1);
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
    node* root1=new node(2);
    root1->left=new node(1);
    root1->right=new node(4);

    node* root2= new node(9);
    root2->left=new node(3);
    root2->right=new node(12);

    node *root=MergeBST(root1,root2);
    preorder(root);
    cout<<endl;
    return 0;
}
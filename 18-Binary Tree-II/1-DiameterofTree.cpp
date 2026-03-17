//Calculate the Diameter of the Binary Tree

#include <iostream>
#include <vector>
using namespace std;

class Node
{
    public:
    int data;
    Node* left;
    Node* right;
    Node(int data)
    {
        this->data = data;
        left = right = NULL;
    }
};
static int idx = -1;
Node* buildTree(vector<int> nodes)
{
    idx++;
    if(nodes[idx]==-1)
    {
        return NULL;
    }
    Node* currnode = new Node(nodes[idx]);
    currnode->left = buildTree(nodes);
    currnode->right = buildTree(nodes);
    return currnode;
}
int height(Node* root) //O(n)
{
    if(root==NULL)
    {
        return 0;
    }
    int leftHt = height(root->left);
    int rightHt = height(root->right);
    return max(leftHt, rightHt)+1;
}
int diam1(Node* root)  //O(n2)
{
    if(root==NULL)
    {
        return 0;
    }
    int currdiam = height(root->left)+height(root->right)+1;
    int leftdiam = diam1(root->left);
    int rightdiam = diam1(root->right);
    return max(currdiam, max(leftdiam, rightdiam));
}

pair<int, int> diam2(Node*root)  //O(n)  apnaclg code
{
    if(root==NULL)
    {
        return make_pair(0, 0);
    }
    //(diameter, height)
    pair<int,int> leftInfo = diam2(root->left); //LD, LH
    pair<int,int> rightInfo = diam2(root->right); //RD, RH

    int currdiam = leftInfo.second + rightInfo.second + 1; //LH+RH+1
                
    int finalHt = max(leftInfo.second, rightInfo.second)+1; 
    int finaldiam = max(currdiam, max(leftInfo.first, rightInfo.first));

    return make_pair(finaldiam, finalHt);
}


int main() {
    vector<int> nodes = {1, 2, 4, -1, -1, 5, -1, -1, 3, -1, 6, -1, -1};
    Node* root = buildTree(nodes);

    cout<<"Diameter1 = "<<diam1(root)<<endl;  //O(n2)

    cout<<"Diameter2 = "<<diam2(root).first<<endl;  //O(n)

    return 0;
}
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
    if(nodes[idx] == -1)
    {
        return NULL;
    }
    Node* currnode = new Node(nodes[idx]);
    currnode->left = buildTree(nodes);
    currnode->right = buildTree(nodes);
    return currnode;
}

int KthAncestor(Node* root, int node, int k)
{
    if(root == NULL)
    {
        return -1;
    }
    
    // If root is the node we are looking for, return 0
    if(root->data == node)
    {
        return 0;
    }
    
    int leftDist = KthAncestor(root->left, node, k);

    // If leftDist is not -1, it means the node is found in the left subtree
    if(leftDist != -1)
    {
        if(leftDist + 1 == k)
        {
            cout << "Kth Ancestor = " << root->data << endl;
        }
        return leftDist + 1;
    }

    int rightDist = KthAncestor(root->right, node, k);

    // If rightDist is not -1, it means the node is found in the right subtree
    if(rightDist != -1)
    {
        if(rightDist + 1 == k)
        {
            cout << "Kth Ancestor = " << root->data << endl;
    }
        return rightDist + 1;
    }
    
    return -1;  // Return -1 if the node is not found in either subtree
}

int main() 
{
    vector<int> nodes = {1, 2, 4, -1, -1, 5, -1, -1, 3, -1, 6, -1, -1};
    Node* root = buildTree(nodes);

    KthAncestor(root, 5, 1); 

    return 0;
}
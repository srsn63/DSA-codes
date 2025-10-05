#include <bits/stdc++.h>
using namespace std;
class node
{

public:
    int data;
    node *left;
    node *right;
    node(int val)
    {
        data = val;
        left = NULL;
        right = NULL;
    }
};
node *insertBST(node *&root, int val)
{
    if (root == NULL)
    {
        root = new node(val);
        return root;
    }
    if (val > root->data)
    {
        root->right = insertBST(root->right, val);
    }
    else
    {
        root->left = insertBST(root->left, val);
    }
    return root;
}

void takeinput(node *&root)
{
    int d;
    cin >> d;
    while (d != -1)
    {
        root = insertBST(root, d);
        cin >> d;
    }
}
void inorder(node *root)
{
    if (root == NULL)
        return;
    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}
bool seacrhBST(node *root, int val)
{
    if (root == NULL)
        return false;
    if (root->data == val)
        return true;
    if (val > root->data)
        return seacrhBST(root->right, val);
    else
        return seacrhBST(root->left, val);
}

node *minval(node *root)
{
    node *tmp = root;
    while (tmp->left != NULL)
        tmp = tmp->left;
    return tmp;
}

node *maxval(node *root)
{
    node *tmp = root;
    while (tmp->right != NULL)
        tmp = tmp->right;
    return tmp;
}
node *delformBST(node *root, int val)
{
    if (root == NULL)
        return root;
    if (root->data == val)
    {
        // 0 child
        if (root->left == NULL && root->right == NULL)
        {
            delete root;
            return NULL;
        }

        // 1 child
        // left child
        if (root->left != NULL && root->right == NULL)
        {
            node *tmp = root->left;
            delete root;
            return tmp;
        }
        // right child
        if (root->right != NULL && root->left == NULL)
        {
            node *tmp = root->right;
            delete root;
            return tmp;
        }

        // 2 child
        if (root->left != NULL && root->right != NULL)
        {
            int mini = minval(root->right)->data;
            root->data = mini;
            root->right = delformBST(root->right, mini);
            return root;
        }
    }
    else if (root->data > val)
    {
        root->left = delformBST(root->left, val);
        return root;
    }
    else
    {
        root->right = delformBST(root->right, val);
        return root;
    }
}

int main()
{
    node *root = NULL;
    cout << "enter data to create BST d" << endl;
    takeinput(root);
    // inorder(root);
    // cout << endl
    //      << "enter a  value to search in BST " << endl;
    // int val;
    // cin >> val;
    // if (seacrhBST(root, val))
    //     cout << val << " found in tree " << endl;
    // else
    //     cout << val << " not found in tree " << endl;
    // cout << "max val is " << maxval(root)->data << endl;
    // cout << "min val is " << minval(root)->data << endl;
    cout << "enter the value of the node u want to delete " << endl;
    int val ;
    cin >> val;
    root = delformBST(root, val);
    cout << "after deleting the nodes -->>" << endl;
    inorder(root);
}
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
node *buildtree(node *root)
{
    cout << "enter data for node " << endl;
    int d;
    cin >> d;
    root = new node(d);
    if (d == -1)
        return NULL;
    cout << "enter data for left of " << d << endl;
    root->left = buildtree(root->left);
    cout << "enter data for right " << d << endl;
    root->right = buildtree(root->right);
}
void levelorderTraversal(node *root)
{
    cout << "Level order traversal of tree -- " << endl;
    queue<node *> q;
    q.push(root);
    q.push(NULL);

    while (!q.empty())
    {
        node *tmp = q.front();
        q.pop();
        if (tmp == NULL) // ager level traverse kora hoe gese  - - - -
        {
            cout << endl;
            if (!q.empty())
            { // this means the queue still has some child nodes  - - - -
                q.push(NULL);
            }
        }
        else
        {
            cout << tmp->data << " ";
            if (tmp->left)
                q.push(tmp->left);
            if (tmp->right)
                q.push(tmp->right);
        }
    }
}

int height(node *root)
{
    if (root == NULL)
        return 0;
    int lft = height(root->left);
    int rgt = height(root->right);
    int ans = max(lft, rgt) + 1;
    return ans;
}

int main()
{
    node *root = NULL;
    root = buildtree(root);
    cout << endl;
    cout << "height of the tree is " << height(root) << endl;
}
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
void levelorderTraversal(node * root )
{
    cout<<"Level order traversal of tree -- "<<endl;
    queue<node*> q ;
    q.push(root );
    q.push(NULL);

while(!q.empty())
{
node * tmp = q.front();
q.pop();
if(tmp == NULL)  // ager level traverse kora hoe gese  - - - -
{
    cout<<endl;
    if(!q.empty()){   // this means the queue still has some child nodes  - - - -
        q.push(NULL);
    }
}
else 
{
    cout<<tmp->data<<" ";
    if(tmp->left) q.push(tmp->left);
    if(tmp->right) q.push(tmp->right);
}

}                                                                             }
void inorder(node * root )  // LNR
{
    if(root == NULL) return ;
    
    inorder(root->left);
    cout<<root->data<<" ";
    inorder(root->right);

}
void preorder(node * root )  // NLR
{
if(root ==  NULL) return ;
cout<<root->data<<" ";
preorder(root->left);
preorder(root->right);

}
void postorder(node * root )  // LRN  
{
    if(root == NULL) return ;
    postorder(root->left);
    postorder(root->right);
    cout<<root->data<<" ";
}

void buildformLevelorder(node *& root)
{
    queue<node * > q;
    int d ;
    cout<<"enter root "<<endl;
    cin>>d ;
    root = new node(d);
    q.push(root);
    while( !q.empty() )
    {
    node * tmp = q.front();
    q.pop();
    cout<<"enter left node for "<<tmp->data<<endl;
    int ld ;
    cin>>ld ;
    if(ld != -1 )
    {
        tmp->left=new node(ld);
        q.push(tmp->left);
    }
    cout<<"enter right node for "<<tmp->data<<endl;
    int rd ;
    cin>>rd;
    if(rd != -1 )
    {
        tmp->right=new node(rd);
        q.push(tmp->right);
    }
    }
     
}
void inorderleafnode(node * root , int & cnt )// to find leaf node using inorder traversal - - - -
{
if(root == NULL) return ;
inorderleafnode(root->left,cnt );
if(root->left== NULL && root->right==NULL)
{
    cnt++;
    
}

inorderleafnode(root->right,cnt);

}

int leafnode(node * root )
{
    int cnt = 0;
    inorderleafnode(root , cnt );
    return cnt ;
}

void printLeafnodes(node * root )
{
    if(root == NULL) return;
    printLeafnodes(root->left);
   if(root->right==NULL && root ->left==NULL) cout<<root->data<<" ";

   printLeafnodes(root->right);
}

int main()
{
    node *root = NULL;
    root = buildtree(root);
    levelorderTraversal(root);
    preorder(root);
    inorder(root);
    // below is the process for building a tree form leevlorder traversal (commented) - - - - the function requires a null node pointer as argument  - - -
    // buildformLevelorder(root);
    // levelorderTraversal(root);
    cout<<endl<<"the number  leaf nodes are "<<leafnode(root)<<endl;
    cout<<"the leafnodes are "<<endl;
    printLeafnodes(root);
    

}
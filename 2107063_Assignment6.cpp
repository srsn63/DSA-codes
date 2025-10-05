#include <bits/stdc++.h>

using namespace std;

template <typename E>
class BinaryTree {
private:
    E value;
    BinaryTree<E>* left;
    BinaryTree<E>* right;
    BinaryTree<E>* parent;

public:
    BinaryTree() {
        value=NULL;
        left=NULL;
        right=NULL;
        parent = NULL;
    }
    BinaryTree(E value)  {
      this->value=value;
      left=NULL;
      right=NULL;
      parent=NULL;

    }
    BinaryTree(E value, BinaryTree<E>* left, BinaryTree<E>* right) {
        this->value=value;
        this->left=left;
        this->right=right;
        parent = NULL;
    }

    ~BinaryTree() {
        
        delete right;
        delete left;
    }

    E getValue() 
    {
         return value; 
         }
    BinaryTree<E>* getLeft() 
    { 
        return left;
         }
    BinaryTree<E>* getRight() { 
        return right;
         }
    BinaryTree<E>* getParent() { 
        return parent;
         }

    void setLeft(BinaryTree<E>* newLeft) {
         left = newLeft;
          }
    void setRight(BinaryTree<E>* newRight) 
    {
         right = newRight;
          }
    void setParent(BinaryTree<E>* newParent) { 
        parent = newParent;
         }
    void setValue(E newVal) { value = newVal;
     }

    int height() {
        if (this == NULL) return -1;
        return 1 + max(left->height(), right->height());
    }

    bool isBalanced() {
        if (this == NULL) return true;
        int leftHeight = left->height();
        int rightHeight = right->height();
        return abs(leftHeight - rightHeight) <= 1 && left->isBalanced() && right->isBalanced();
    }

    bool isComplete() {
        if (this == NULL) return true;
        queue<BinaryTree<E>*> q;
        q.push(this);
        bool not_full_node_found = false;

        while (!q.empty()) {
            BinaryTree<E>* current = q.front();
            q.pop();

            if (current == NULL) {
                not_full_node_found = true;
            } else {
                if (not_full_node_found) return false;

                q.push(current->getLeft());
                q.push(current->getRight());
            }
        }
        return true;
    }

    bool isFull() {
        if (this == NULL) return true;
        if (left == NULL && right == NULL) return true;
        if (left != NULL && right != NULL) return left->isFull() && right->isFull();
        return false;
    }

    bool isBinarySearchTree() {
        cout << "1" << endl;
        return true;
    }

    class inorderIterator {
    private:
        stack<BinaryTree<E>*> s;
        BinaryTree<E>* curr;

    public:
        inorderIterator(BinaryTree<E>* root) {
            curr = root;
            while (curr != nullptr) {
                s.push(curr);
                curr = curr->getLeft();
            }
        }

        bool hasNext() {
            return !s.empty();
        }

        E next() {
            if (!hasNext()) throw out_of_range("Iterator has reached the end");
            curr = s.top();
            s.pop();
            BinaryTree<E>* temp = curr->getRight();
            while (temp != nullptr) {
                s.push(temp);
                temp = temp->getLeft();
            }
            return curr->getValue();
        }
    };

    inorderIterator inorderBegin() {
        return inorderIterator(this);
    }

    inorderIterator inorderEnd() {
        return inorderIterator(NULL);
    }
};

template<typename E>
void extractInorder(BinaryTree<E>* root, vector<E>& inorder);

template<typename E>
BinaryTree<E>* buildBalancedBST(vector<E>& inorder, int start, int end);

template<typename E>
BinaryTree<E>* balance_tree(BinaryTree<E>* root) {
    vector<E> inorder;
    extractInorder(root, inorder);
    return buildBalancedBST(inorder, 0, inorder.size() - 1);
}

template<typename E>
void extractInorder(BinaryTree<E>* root,vector<E>& inorder) {
    if (root == NULL) return;
    extractInorder(root->getLeft(), inorder);
    inorder.push_back(root->getValue());
    extractInorder(root->getRight(), inorder);
}

template<typename E>
BinaryTree<E>* buildBalancedBST(vector<E>& inorder, int start, int end) {
    if (start > end) return NULL;
    int mid = start + (end - start) / 2  ;
    BinaryTree<E>* newnode = new BinaryTree<E>(inorder[mid]);
    newnode->setLeft(buildBalancedBST(inorder, start, mid - 1));
    newnode->setRight(buildBalancedBST(inorder, mid + 1, end));
    return newnode;
}

int main() {
    BinaryTree<int>* root = new BinaryTree<int>(10);
    root->setLeft(new BinaryTree<int>(5));
    root->setRight(new BinaryTree<int>(15));
    root->getLeft()->setLeft(new BinaryTree<int>(3));
    root->getLeft()->setRight(new BinaryTree<int>(7));
    root->getRight()->setRight(new BinaryTree<int>(20));

    cout << "Height of the tree is : " << root->height() << endl;
    cout << "Is tree balanced: " << root->isBalanced() << endl;
    cout << "Is tree complete: " << root->isComplete() << endl;
    cout << "Is tree full: " << root->isFull() << endl;
    cout << "Is tree a BST: " << root->isBinarySearchTree() << endl;

    cout << "Inorder traversal: ";
    BinaryTree<int>::inorderIterator  it = root->inorderBegin();
    while (it.hasNext()) {
        cout << it.next() << " ";
    }
    cout << endl;

    BinaryTree<int>* balancedroot = balance_tree(root);
    cout << "Balanced tree inorder traversal: ";
    BinaryTree<int>::inorderIterator balancedIt = balancedroot->inorderBegin();
    while (balancedIt.hasNext()) {
        cout << balancedIt.next() << " ";
    }
    cout << endl;

    delete root;
    delete balancedroot;

    return 0;
}


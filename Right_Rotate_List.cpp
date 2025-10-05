#include <iostream>
using namespace std ;

class Node {
public:
    int data;
    Node* next;
};

// Function to add a new node at the beginning of the list
void push(Node** head_ref, int new_data) {
    Node* new_node = new Node();
    new_node->data = new_data;
    new_node->next = (*head_ref);
    (*head_ref) = new_node;
}

// Function to print the linked list
void printList(Node* node) {
    while (node != nullptr) {
        std::cout << node->data;  
        if (node->next != nullptr)
            std::cout << " -> ";
        node = node->next;
    }
    std::cout << " -> NULL" << std::endl;
}


Node * Right_rotate (Node * head , int k )
{
    if(!head || k==0 ) return head ;
    int len = 1;
    Node * tmp = head ;
    while(tmp->next != NULL ) {  len ++; tmp=tmp->next;}
    int ck = k % len ;
    if(ck == 0 ) return head ;
    Node * piselagao = head ;
    for(int i=1;i<=k;i++)
    {
        Node * t = piselagao ;
        Node* prev = piselagao ;
        while(t->next!=NULL)
        { prev = t ;
            t=t->next;
            }
            prev->next=NULL;
             t->next=piselagao;
             piselagao = t;

    }
    return piselagao;


}

int main() {
    Node* head = nullptr;
    push(&head, 60);
    push(&head, 50);
    push(&head, 40);
    push(&head, 30);
    push(&head, 20);
    push(&head, 10);
    printList(head);
    int k = 2;
    Node* updated_head =Right_rotate(head, 2);
    printList(updated_head);

    return 0;
}

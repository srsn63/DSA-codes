#include <bits/stdc++.h>
using namespace std;
class node
{
public:
    int data;
    node *next;
    node(int val)
    {
        data = val;
        next = NULL;
    }
};

void insert_at_tail(node *&head, int val)
{

    node *n = new node(val);
    if (head == NULL)
    { // if nothing is in head  - - - head is empty - -
        head = n;

        return;
    }

    node *temp = head; 
    while (temp->next != NULL)
    {
        temp = temp->next;
    }
    temp->next = n;
}
void insert_at_head(node *&n1, int val)
{
    node *n = new node(val);
    n->next = n1; // notun jei value  add korte chai tar next e existiong list k point kora holo - - - -

    n1 = n; // existing list er head e new value insert kora holo - - - - -
}
bool search(node *n1, int k)
{
    node *temp = n1;
    while (temp != NULL)
    {
        if (temp->data == k)
            return true;
        temp = temp->next;
    }
    return false;
}
void delhead(node *&n1)
{
    node *todel = n1;
    n1 = n1->next;
    delete todel;
}
void del_list(node *&n1, int val)
{
    if (n1 == NULL)
    {
        cout << "list is empty hence nothing to delete " << endl;
        return;
    }
    if (n1->next == NULL)
    {
        delhead(n1);
    }
    node *temp = n1;
    while (temp->next->data != val)
    {
        temp = temp->next;
    }
    node *to_delete = temp->next;
    temp->next = temp->next->next;
    delete to_delete;
}
node *reverse(node *n1)
{ // iterative reverse method - - -
    node *p1 = NULL;
    node *p2 = n1;
    node *p3;
    while (p2 != NULL)
    {
        p3 = p2->next;
        p2->next = p1;
        p1 = p2;
        p2 = p3;
    }
    return p1;
}
void show_list(node *head)
{
    node *temp = head;
    while (temp != NULL)
    {
        cout << temp->data << "->";
        temp = temp->next;
    }
    cout << "NULL" << endl;
}
void swap_data(node *n1, node *n2)
{
    int t = n1->data;
    n1->data = n2->data;
    n2->data = t;
}
void insert_any(node *&n1, int pos, int val)
{

    node *n2 = new node(val);
    if (n1 == NULL)
    {
        n1 = n2;
        return;
    }
    node *temp = n1;
    for (int i = 0; i < pos - 2; i++)
    {
        temp = temp->next;
    }
    n2->next = temp->next;
    temp->next = n2;
}
void swap_node(node *n1, node *c1, node *c2)
{
    node *p1 = n1;
    node *p2 = n1;
    while (p1->next != c1)
    {
        p1 = p1->next;
    }
    while (p2->next != c2)
        p2 = p2->next;
    p1->next = c2;
    p2->next = c1;
    node *tmp = c1->next;
    c1->next = c2->next;
    c2->next = tmp;
}
void sort_list(node *n1)
{
    node *temp = n1;
    while (temp != NULL)
    {
        node *a1 = temp;
        node *a2 = temp->next;
        while (a2 != NULL)
        {
            if (a1->data > a2->data)
                swap_data(a1, a2);
            a2 = a2->next;
        }
        temp = temp->next;
    }
}

void swapnodes(node *&n1, int v1, int v2)
{
    node *cur1 = n1;
    node *prev1 = NULL;
    node *prev2 = NULL;
    while (cur1->data != v1)
    {
        prev1 = cur1;
        cur1 = cur1->next;
    }
    node *cur2 = n1;
    while (cur2->data != v2)
    {
        prev2 = cur2;
        cur2 = cur2->next;
    }
    prev1->next = cur2;
    prev2->next = cur1;
    node *tmp = cur1->next;
    cur1->next = cur2->next;
    cur2->next = tmp;
}
int main()
{
    //     node *head = NULL;
    //     insert_at_tail(head, 1);
    //     insert_at_tail(head, 2);
    //     insert_at_tail(head, 3);
    //     insert_at_tail(head, 4);
    //     insert_at_tail(head, 23123);
    //     show_list(head);
    //     insert_at_head(head, 889);
    //     show_list(head);
    //     node *n2 = NULL;
    //     insert_at_head(n2, 12);
    //     insert_at_head(n2, 33);
    //     show_list(n2);
    //     cout << search(head, 2) << endl;
    //     cout << search(head, 3342) << endl;
    //     del_list(head, 4);
    //     show_list(head);
    //     node *n3 = NULL;
    //     for (int i = 1; i <= 5; i++)
    //     {
    //         insert_at_tail(n3, i);
    //     }
    //     show_list(n3);
    //     node *n4 = reverse(n3);
    //     show_list(n4);
    //     show_list(n3);
    node *n1 = NULL;
    insert_at_tail(n1, 6);
    insert_at_tail(n1, 7);
    insert_at_tail(n1, 8);
    insert_at_tail(n1, 9);
    insert_at_tail(n1, 10);
    insert_at_tail(n1, 11);
    insert_at_tail(n1, 12);
    insert_at_tail(n1, 13);
    insert_at_tail(n1, 14);
    show_list(n1);
    swapnodes(n1, 9, 10);
    show_list(n1);
    node *n2 = NULL;
    insert_at_tail(n2, 5);
    insert_at_tail(n2, 4);
    insert_at_tail(n2, 3);
    insert_at_tail(n2, 2);
    insert_at_tail(n2, 1);

    sort_list(n2);
    show_list(n2);
}
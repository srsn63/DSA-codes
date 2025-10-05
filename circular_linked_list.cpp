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
    }
};
void insert_head(node *&head, int val)
{
    node *n2 = new node(val);
    if (head == NULL)
    {
        n2->next = n2;
        head = n2;
        return;
    }

    node *tmp = head;
    while (tmp->next != head)
    {
        tmp = tmp->next;
    }
    tmp->next = n2;
    n2->next = head;
    head = n2;
}
void insert_tail(node *&head, int val)
{
    if (head == NULL)
    {
        insert_head(head, val);
        return;
    }
    node *n2 = new node(val);
    node *tmp = head;
    while (tmp->next != head)
        tmp = tmp->next;
    tmp->next = n2;
    n2->next = head;
}
void delhead(node *&head)
{
    node *tmp = head;
    while (tmp->next != head)
    {
        tmp = tmp->next;
    }
    node *todel = head;
    tmp->next = head->next;
    head = head->next;
    delete todel;
}
void delbypos(node *&head, int pos)
{
    if (pos == 1)
    {
        delhead(head);
        return;
    }
    node *tmp = head;
    int count = 1;
    while (count != pos - 1)
    {
        tmp = tmp->next;
        count++;
    }
    node *todel = tmp->next;
    tmp->next = tmp->next->next;
    delete todel;
}
void show(node *n1)
{
    node *tmp = n1;
    do
    {
        cout << tmp->data << "  ";
        tmp = tmp->next;
    } while (tmp != n1);
    cout << endl;
}
int main()
{
    node *n1 = NULL;
    insert_tail(n1, 1);
    insert_tail(n1, 2);
    insert_tail(n1, 3);
    insert_tail(n1, 4);
    show(n1);
    insert_head(n1, 10);
    show(n1);
    delbypos(n1, 3);
    show(n1);
}
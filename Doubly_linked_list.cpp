#include<bits/stdc++.h>
using namespace std;
class node{
    public:
    int data;
    node * prev;
    node * next ;
    node (int val){
        data = val;
        next = NULL;
        prev = NULL;

    }

};
void insert_tail(node *& n1 , int val){
    node * n2 = new node ( val );
    if(n1 == NULL){
        n1 = n2 ;
        return;
    }
    node * temp = n1 ;
    while(temp->next != NULL ){
        temp=temp->next;
    }
    temp->next=n2;
    n2->prev=temp;
}

void inshead(node *& n1 , int val){
    node * n2 = new node ( val);
    if(n1 == NULL){
        n1 = n2 ;
        return;
    }
    n2->next=n1;
    n1 = n2 ;
}
void insert_any_pos(node *& n1 ,int pos , int val){
    node * n2 = new node (val);
    node * tmp = n1;
    for(int i=0;i<pos-1;i++) {
        tmp = tmp ->next;
    }
    n2->prev=tmp->prev;
    tmp->prev=n2;
    n2->next=tmp;
    if(n2->prev != NULL ){
        n2->prev->next=n2;

    }
    else n1 = n2 ;
    

}
void delhead(node *& n1 ){
  node * todel = n1 ;
  n1 = n1 ->next;
  n1->prev=NULL;
  delete todel;
}

void  deltail(node *& n1 ){
    node * tmp = n1 ;
    while(tmp->next!=NULL )
    {
        tmp = tmp->next;
    }
    node * todel = tmp;
    tmp->prev->next=NULL;
    delete todel;

}
void delByval(node *& n1 ,int val){
    node * tmp = n1 ;
    while(tmp != NULL){
        if(tmp->data==val){
            break;
        }
        else {
            tmp = tmp->next;
        }
    }
    if(tmp->prev==NULL){
      delhead(n1);
      return;
    }
    if(tmp->next==NULL){
        deltail(n1);
        return;
    }
    node * todel = tmp ;
    tmp->prev->next=tmp->next;
    delete todel;
}
int list_len(node * n1 ){  // returns the number of available nodes in the list
    node * temp = n1 ;
    int k=0;
    while(temp!=NULL) {
      k++;
      temp = temp->next;
    }           
       return k;       
}

void delBypos(node *& n1 , int pos ){
    if(pos == 1){  // for 1st position delete the head  - - - 
        delhead(n1);
        return;
    }
    if(pos == list_len(n1)){ // for last position delete the tail - - -
        deltail(n1);
        return;
    }
    node * temp = n1 ;
    for(int i=0;i<pos-1 ;i++){
         temp= temp->next;
    }
    temp->prev->next=temp->next;
    temp->next->prev=temp->prev;
    delete temp;
                   
   
}
void show_list(node * n1 ){
    node * temp = n1 ;
    cout<<"NULL->";
    while(temp != NULL){
        cout<<temp->data<<"->";
        temp = temp->next;
    }
    cout<<"NULL"<<endl;
}


int main(){
node * n1 = NULL;
for(int i=1;i<=5;i++){
    insert_tail(n1 , i);

}
show_list(n1);
delBypos(n1,5);
show_list(n1);
delBypos(n1,4);
show_list(n1);
delBypos(n1,3);
show_list(n1);
delBypos(n1,2);
show_list(n1);
insert_tail(n1,99);
insert_tail(n1,223);
insert_tail(n1,778);
show_list(n1);
delBypos(n1,3);
show_list(n1);
}
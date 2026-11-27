#include <stdio.h>
#include <stdlib.h>

typedef struct node{
    int key;
    struct node* next;
}node;

typedef struct{
    struct node* head;
}wait_list;

node* add(int key, node* head){
    node* curr=head;
    if(!head){
        node* new_node=malloc(sizeof(node));
        head=new_node;
        new_node->next=NULL;
        new_node->key=key;
    }
    else{
    while(curr->next){
        curr=curr->next;
    }
    node* new_node=malloc(sizeof(node));
    curr->next=new_node;
    new_node->next=NULL;
    new_node->key=key;
    }
    return head;
}
node *rev_list(node* head){
   node* curr=head;
   node* prev=NULL;
   while(curr){
    node*next=curr->next;
    curr->next=prev;
    prev=curr;
    curr=next;
   }
   return prev;
}

void print_list(node* head){
    node* curr=head;
    while(curr){
        printf("%d ",curr->key);
        curr=curr->next;
    }
}

int main(){
    wait_list wl;
    wl.head=NULL;
    wl.head=add(2,wl.head);
    wl.head=add(3,wl.head);
    wl.head=add(4,wl.head);
    wl.head=rev_list(wl.head);
    print_list(wl.head);
}
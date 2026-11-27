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

void print_list(node* head){
    node* curr=head;
    while(curr){
        printf("%d ",curr->key);
        curr=curr->next;
    }
}

node* move_to_front(node* head) {
    if (!head || head->next == NULL) return head; //no elemnt return null which is head
    
    node* curr = head;
    // Loop stops exactly when curr reaches the second-to-last node
    while (curr->next->next != NULL) {
        curr = curr->next;
    }
    
    node* cut = curr->next;
    curr->next = NULL;
    cut->next = head;
    head = cut;
    
    return head;
}


int main(){
    wait_list wl;
    wl.head=NULL;
    wl.head=add(3,wl.head);
    wl.head=add(2,wl.head);
    wl.head=add(3,wl.head);
    wl.head=add(4,wl.head);
    wl.head=add(5,wl.head);
    wl.head=move_to_front(wl.head);
    print_list(wl.head);
}

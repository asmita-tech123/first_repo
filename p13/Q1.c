#include <stdio.h>
#include <stdlib.h>
typedef struct node{
    int key;
    struct node* next;
}node;

typedef struct{
    struct node* head;
}wait_list;

int count_occurences(node* head,int target){
    int count=0;
    if(!head) return 0;
    node*curr=head;
    while(curr){
        if((curr->key)==target) count++;
        curr=curr->next;
    }
    return count;
}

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

int main(){
    wait_list wl;
    wl.head=NULL;
    wl.head= add(28,wl.head);
    wl.head=add(20,wl.head);
    wl.head=add(4,wl.head);
    printf("%d\n",count_occurences(wl.head,2));
}

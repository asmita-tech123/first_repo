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


node* insert_at_index(node* head,int data,int index){
    if (index == 0) {
        node* new_node = malloc(sizeof(node));
        new_node->key = data;
        new_node->next = head;
        return new_node;
    }

    int length=0;
    node* curr=head;
    node* _curr=curr;
         while(_curr){
         length++;
         if(_curr->next==NULL) break;
        _curr=_curr->next;
    }
    
    if(index>=length){
        node* new_node=malloc(sizeof(node));
        _curr->next=new_node;
        new_node->next=NULL;
        new_node->key=data;
    }
    else{
        //inserts btw idx-1 and idx
        for(int i=0;i<index-1;i++){
            curr=curr->next;
        }
        node*post=curr->next;
        node*new_node=malloc(sizeof(node));
        new_node->next=post;
        new_node->key=data;
        curr->next=new_node;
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

int main(){
    wait_list wl;
    wl.head=NULL;
    wl.head=add(2,wl.head);
    wl.head=add(3,wl.head);
    wl.head=add(4,wl.head);
    wl.head=add(5,wl.head);
    wl.head=insert_at_index(wl.head,8,0);
    print_list(wl.head);
}
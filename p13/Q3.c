#include <stdio.h>
#include <stdlib.h>

typedef struct node{
    int key;
    struct node* next;
}node;

typedef struct{
    struct node* head;
}wait_list;

void print_list(node* head){
    node* curr=head;
    while(curr){
        printf("%d ",curr->key);
        curr=curr->next;
    }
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

node* remove_all(node* head, int target){
    if(!head) return NULL;
    node* curr=head;
    node* prev=NULL;
    
    while(curr){
        if(curr == head && curr->key==target){
             head=curr->next;
             free(curr);
             curr=head;//restart curr to head i.e advance by 1
             continue; //to avoid skipping duplicate values
        }
        else if(curr !=head && curr->key==target){
            prev->next=curr->next;
            node* to_free = curr;
            curr=curr->next;
            free(to_free); //set a dummy pointer as curr and update curr now free the dummy
            continue; //to avoid skipping duplicate values
        }
        prev=curr;
        curr=curr->next; //is executed when no target is found
    }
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
    wl.head=remove_all(wl.head,3);
    print_list(wl.head);
}
//THE FREED POINTER MUST NEVER BE USED!!
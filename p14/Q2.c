#include <stdio.h>
#include <stdlib.h>

typedef struct dll_node{
    int key;
    struct dll_node* next;
    struct dll_node* prev;
}dll_node;

typedef struct sll_node{
    int key;
    struct sll_node*next;
}sll_node;

sll_node* add(int key,sll_node* head){
   sll_node*new_node=malloc(sizeof(sll_node));
   if(!head){
    head=new_node;
    head->next=NULL;
    head->key=key;
    return head;
   }
   else{
    sll_node*curr=head;
   while(curr->next !=NULL){
    curr=curr->next;
   }
    curr->next=new_node;
    new_node->next=NULL;
    new_node->key=key;
    return head;
   }
}

dll_node *convert(sll_node* head){
    if(!head) return NULL;
    dll_node* d_head=malloc(sizeof(dll_node));
    sll_node* s_curr=head;
    dll_node* prev=NULL;
    dll_node* d_curr=d_head;
    while(s_curr){
        d_curr->key=s_curr->key;
        d_curr->prev=prev;
        if(s_curr->next)d_curr->next=malloc(sizeof(dll_node));
        else d_curr->next=NULL;
        prev=d_curr;
        d_curr=d_curr->next;
        s_curr=s_curr->next;
    }
    return d_head;
}

void print_list(dll_node* head){
    dll_node* curr=head;
    while(curr){
        printf("%d ",curr->key);
        curr=curr->next;
    }
}

dll_node*reverse(dll_node* head){
    dll_node*curr=head;
    while(curr){
        dll_node* temp=curr->next;
        curr->next=curr->prev;
        curr->prev=temp;
       if(curr->prev==NULL) {
            head=curr;
            return head;
        }
          curr=curr->prev;
    }
    return NULL;
}
int main(){
    sll_node*head=NULL;
    head=add(2,head);
    head=add(3,head);
    head=add(5,head);
    dll_node* new_head=convert(head);
    print_list(new_head);
    printf("\n");
    new_head=reverse(new_head);
    print_list(new_head);

}
#include <stdio.h>
void print_list(node* head){
    node* curr=head;
    while(curr){
        printf("%d ",curr->key);
        curr=curr->next;
    }
}

typedef struct node{
    int key;
    struct node* next;
}node;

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

node* merge_sorted(node*first,node*second){
    node dummy;
    node*tail=&dummy;
    tail->next=NULL;
    while(first&&second){
        if(first->key<=second->key){
            tail->next=first;
            first=first->next;
        }
        else{
            tail->next=second;
            second=second->next;
        }
        tail=tail->next; //update tail pointer
    }
    tail->next=first? first:second;//one one of the list ends just tag the other list to tail
    return dummy.next;
}

int main(){
    node*first=NULL;
    node*second=NULL;
    first=add(2,first);
    first=add(4,first);
    first=add(6,first);
    second=add(1,first);
    second=add(3,first);
    second=add(4,first);
    second=add(11,first);
    print_list(merge_sorted(first,second));
}

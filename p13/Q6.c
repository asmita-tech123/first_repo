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
    struct node*next;
}node;
void alt_split(node*source,node**odd_ref,node**even_ref){
    node odd_dummy;
    node even_dummy;
   node * odd_tail=&odd_dummy;
   node*even_tail=&even_dummy;
   int is_odd=1;
   while(source){
    node*next=source->next;
    if(is_odd){
        odd_tail->next=source;
        odd_tail=source;
         source=next;
    }
    else{
        even_tail->next=source;
        even_tail=source;
        source=next;
    }
    is_odd=!is_odd;
   }
   odd_tail->next=NULL;
   even_tail->next=NULL;
   *odd_ref=odd_dummy.next;
   *even_ref=even_dummy.next;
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

void print_list(node* head){
    node* curr=head;
    while(curr){
        printf("%d ",curr->key);
        curr=curr->next;
    }
}

int main(){
    node*head=NULL;
    head=add(2,head);
    head=add(3,head);
    head=add(7,head);
    node *even=NULL;
    node*odd=NULL;
    alt_split(head,&odd,&even); //in this question we need to change the pointer odd and even themselevs so we need to pass pointers to these pointers
    printf("%d %d\n",odd->key,even->key); //above call if we pass the poinetrs their copies will change but here they will remain NULL!!
}
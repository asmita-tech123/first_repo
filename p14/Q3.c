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

dll_node* sort_by_100(dll_node* head) {
    if (!head) return NULL;
    dll_node* curr = head;
    
    while (curr) {
        if (curr->key < 100) {
            curr = curr->next;
        } else {
            dll_node* _curr = curr->next;
            while (_curr && _curr->key >= 100) {
                _curr = _curr->next;
            }
            
            // Fix 1: Stop if no more nodes < 100 exist
            if (!_curr) break;

            // Step 1: Unlink _curr cleanly first
            _curr->prev->next = _curr->next;
            if (_curr->next) { // Fix 3a: Check _curr->next, not curr->next
                _curr->next->prev = _curr->prev;
            }

            // Step 2: Insert _curr before curr
            dll_node* prev = curr->prev;
            _curr->prev = prev;
            _curr->next = curr; // Fix 3b: Always connect _curr->next to curr
            curr->prev = _curr;

            // Fix 2: Handle when curr was the head (prev is NULL)
            if (prev) {
                prev->next = _curr;
            } else {
                head = _curr;
            }

            curr = _curr->next; // Advances back to the original curr node
        }
    }
    return head;
}

dll_node* alt_sort(dll_node* head){ //o(n)
    if(!head) return NULL;
    dll_node* less_head=NULL;
    dll_node* less_tail=NULL;
    dll_node* more_head=NULL;
    dll_node* more_tail=NULL;

    dll_node*curr=head;

    while(curr){
        dll_node*next=curr->next;
        //unlink the curr noe
        curr->next=NULL;
        curr->prev=NULL;

        if(curr->key<100){
            if(less_head==NULL){
                less_head=curr;
                less_tail=curr;
            }
            else{
                less_tail->next=curr;
                curr->prev=less_tail;
                less_tail=curr;
            }
        }
        else {
            // Append to the ">= 100" list
            if (more_head == NULL) {
                more_head = more_tail = curr;
            } else {
                more_tail->next = curr;
                curr->prev = more_tail;
                more_tail = curr;
            }
        }
        curr=next;
    }
    if(!less_head){
        return more_head;
    }
    less_tail->next=more_head;
    if(more_head){
        more_head->prev=less_tail;
    }
    return less_head;

}
int main(){
     sll_node*head=NULL;
    head=add(200,head);
    head=add(93,head);
    head=add(105,head);
    head=add(10,head);
    head=add(499,head);
    dll_node*n_node=convert(head);
    print_list(n_node);
    n_node=alt_sort(n_node);
    printf("\n");
    print_list(n_node);
}
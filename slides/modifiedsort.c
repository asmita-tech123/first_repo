#include <stdio.h>
int gt(int a,int b){
    return (a>b);
}
int lt(int a,int b){
    return (a<b);
}
void insert(int a[],int pos,int (*comp) (int ,int)){
    int key=a[pos];
    int i=pos-1;
    for(;i>=0 && comp(a[i],key);i--){
        a[i+1]=a[i];
    }
    a[i+1]=key;
}
int main(){
    int arr[5]={2,4,9,1,6};
    int (*comp) (int ,int); //comp is a pointer to a function 
    // comp stores address of gt or lt
    comp=lt;
    for(int i=0;i<5;i++){
        insert(arr,i,comp);
    }
    for(int i=0;i<5;i++){
        printf("%d ",arr[i]);
    }
    
}
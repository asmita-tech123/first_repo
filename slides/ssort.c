#include <stdio.h>
int alt_select(int a[],int len){
    int idx=0;
    for(int i=0;i<len;i++){
         idx=(a[i]<a[idx])? i:idx;
    }
    return idx;
}
int select(int a[],int len,int start){
    int idx=start;
    for(int i=start;i<len;i++){
        idx=(a[i]<a[idx])? i:idx;
    }
    return idx;
}
void swap(int a[],int i,int j){
    int temp=a[i];
    a[i]=a[j];
    a[j]=temp;
}
int main(){
    int a[100];
    int n;
    int idx;
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    for(int i=0;i<n;i++){
        //idx=select(a,n,i);
        //swap(a,i,idx);
        idx=alt_select(&a[i],n-i);
        swap(a,i,i+idx);
        printf("Iteration %d: ",i);
        for(int i=0;i<n;i++){
            printf("%d ",a[i]);
        }
        printf("\n");
    }
    for(int i=0;i<n;i++){
            printf("%d ",a[i]);
        }
}

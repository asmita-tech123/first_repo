#include <stdio.h>
void swap(int *a){
    *a=-1;
}
int max_idx(int a[],int size){
    int max=-1;
    int idx;
    for(int i=0;i<size;i++){
        if(a[i]>max){
            max=a[i];
            idx=i;
        }
    }
    return idx;
}
int main(){
    int n,k;
    scanf("%d",&n);
    int a[100];
    int j;
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    scanf("%d",&k);
    for(int i=0;i<k;i++){
        j=max_idx(a,n);
        swap(&a[j]);
    }
    printf("%d",j+1);
}
#include <stdio.h>
void swap(int i,int j,int a[]){
    int temp=a[i];
    a[i]=a[j];
    a[j]=temp;
}
void permute(int a[],int start,int end){
    if(start==end){
        for(int i=0;i<end;i++){
            printf("%d ",a[i]);
        }
        printf("\n");
        return;
    }
    for(int i=start;i<end;i++){
        swap(start,i,a);
        permute(a,start+1,end);
        swap(start,i,a);
    }
}
int main(){
    int n;
    scanf("%d",&n);
    int a[n];
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    permute(a,0,n);
}
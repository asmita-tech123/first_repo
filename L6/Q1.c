#include <stdio.h>
 int find(int a[],int n,int rank){
    int idx;
    for(int k=0;k<rank;k++){
    int max=-1;
    for(int i=0;i<n;i++){
        if(a[i]>max){
            max=a[i];
            idx=i;
        }
    }
    a[idx]=-1;
}
    return idx;
 }
int main(){
    int n;
    scanf("%d",&n);
    int a[n];
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    int key;
    scanf("%d",&key);
    int roll=find(a,n,key)+1;
    printf("%d\n",roll);
}

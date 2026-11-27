#include <stdio.h>
#include <stdlib.h>
int *max_array(int *a,int n){
   int *max=malloc(n*sizeof(int));
   max[0]=a[0];
   for(int i=1;i<n;i++){
      if(a[i]>=max[i-1]) max[i]=a[i];
      else max[i]=max[i-1];
   }
   return max;
}
int main(){
    int n;
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    int *maximum=max_array(arr,n);
    for(int i=0;i<n;i++){
        printf("%d ",maximum[i]);
    }

}
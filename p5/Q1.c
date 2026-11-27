#include <stdio.h>
int main(){
    int size;
    scanf("%d",&size);
    int a[size];
    for(int i=0;i<size;i++){
        scanf("%d",&a[i]);
    }
    int i;
    for(i=0;i<size-1;i++){
        if(a[i+1]>=a[i]) continue;
        else{
            printf("not sorted");
            break;
        }
    }
    if(i==size-1) printf("sorted");

}
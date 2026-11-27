#include <stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    int L[n-1];
    for(int i=0;i<n-1;i++){
        scanf("%d",&L[i]);
    }
    int d;
    scanf("%d",&d);
    int num=0;
    for(int i=0;i<n-1;i++){
        num=num+L[i];
        if(num==d){
            printf("%d",i+1);
            break;
        }
        if(num>d){
            printf("%d",i);
            break;
        }
    }
}
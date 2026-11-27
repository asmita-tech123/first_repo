#include <stdio.h>
int max_loot(int a[],int n){
    if(n<=0) return 0;
    if(a[n-1]+max_loot(a,n-2)>=max_loot(a,n-1)) return a[n-1]+max_loot(a,n-2);
    else return max_loot(a,n-1);
}
int main(){
    int a[5];
    for(int i=0;i<5;i++){
        scanf("%d",&a[i]);
    }
    printf("%d\n",max_loot(a,5));
}
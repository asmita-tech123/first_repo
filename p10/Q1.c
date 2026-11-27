#include <stdio.h>
void binrep(int n){
    if(n==1){
        printf("1");
        return;
    } 
    binrep(n/2);
    printf("%d",n%2);
}
int main(){
    int n;
    scanf("%d",&n);
    binrep(n);
}
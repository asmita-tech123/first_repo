#include <stdio.h>
int main(){
    int n;
    int h=0;
    scanf("%d",&n);
    int min=n%10;
    while(n){
        int curr=n%10;
        if(curr>=min) h++;
        else break;
        n=n/10;
    }
    printf("%d",h);
}






































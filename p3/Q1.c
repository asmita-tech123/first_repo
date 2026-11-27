#include <stdio.h>
int main(){
    long long x;
    scanf("%lld",&x);
    int max,curr;
    max=x%10;
    while(x>0){
        curr=x%10;
        if (curr>=max) max=curr; 
        x=x/10;
    }
    printf("%d",max);
}
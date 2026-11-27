#include <stdio.h>
#include <math.h>
int main(){
    int n,p;
    scanf("%d %d",&n,&p);
    int sum=0;
    int x=n/p;
    while(x>0){
        sum = sum+x;
        x=x/p;
    }
    printf("%d",sum);

}
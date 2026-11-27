#include <stdio.h>
int main(){
    int n,curr,ctr,min;
    scanf(" %d",&n);
    ctr=1;
    while(ctr<=n){
        scanf(" %d",&curr);
        if (ctr==1) {min=curr;}
        if (curr<min){ min=curr;}
        ctr++;
    }
    printf("The minimum value of the given numbers is %d",min);
}
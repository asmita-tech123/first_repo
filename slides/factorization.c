#include <stdio.h>
int main(){
    int n,div,i,pow;
    scanf("%d",&n);
    i=2;
    while(i<=n){
        div=2;
        while(div<=(i/2)){
            if (i%div == 0){
               break;
            } 
            div++;
        }
        if (div >i/2){
            pow=0;
            while(n%i ==0){
                n=n/i;
                pow++;
            }
            if (pow>0) printf("(%d,%d)",i,pow);
        }
        i++;

    }
}
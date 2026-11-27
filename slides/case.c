#include <stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    /*switch(n){
        case 2: n++;
        case 1: n++;
        default: break;
    }
    printf("%d",n);*/
    if(n==1 || n++==2) n++;
    printf("%d",n);
    // wrong code as for every other number than 1 and 2 it will increment by one..that is not desired..
    //this happens beacuse even though the conditions fail, n++ is still executed while checking so..BE CAREFULL!!

    //the below code captures the correct behaviour
    if(n==1 ||n ==2) n=n*2;
}
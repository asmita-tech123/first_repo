#include <stdio.h>
int main(){
    int m,n;
    scanf("%d %d",&m,&n);
    if (m<=0 || n<=0){
        printf("Give positive integers only\n");
        return 0;
    }
    int min;
    if (m<n){
        min=m;
    }
    else{
        min=n;
    }

    while (1){
        if( (m%min)!=0 || (n%min)!=0){
            min=min-1;
        }
        else{
            printf("LCM of the two numbers is %d\n", (m*n)/min);
            return 0;
        }
    }    
}
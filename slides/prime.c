#include <stdio.h>
int main(){
    int n,div;
    scanf("%d",&n);
    div = 2;
    /*Note: there is no proper factor of a number between its half and itself...
    we used this property here and decreased the steps..*/
    //we could also use sqrt(n) instead
    while(div <= (n/2)){
        if (n%div == 0){
            printf("%d is not a prime",n);
            break;
        }
        div ++;
    }
    if (div >n/2){
        printf("%d is a prime number",n);
    }

}
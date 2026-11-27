#include <stdio.h>
#include <math.h>
int main(){
    int x;
    printf("Choose an integer between 0 and 999:");
    scanf("%d",&x);
    int i=0;
    /*if (0<x<999){
        for (int n =0; n>=0;++n){
            if (pow(10,n)<=x<pow(10,n+1)){
                printf("The number of didgits in the chosen number is/are: %d\n",n+1);
                return 0;
            }
            else{
                return 0;
            }
        }
    }
    else {
        printf("choose another number.\n");
        return 0;
    }    */
   while(x){
     x=x/10;
     i++;

   }    
   printf("%d",i);
}

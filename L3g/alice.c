#include <stdio.h>
int main(){
    int n;
    int d;
    scanf("%d",&n);
    int c=0;

    if(n%4 != 0){

    if((n%2)==0) c++;
    if((n%3)==0) c++;
    if((n%5)==0) c++;

    if(c%2==0) printf("bob");
    else printf("alice");}

    else{
        if(n%3!=0 && n%5 !=0) printf("alice");

        else {

            if((n%2)==0) c++;
            if((n%3)==0) c++;
            if((n%5)==0) c++;
            
            if(c%2!=0) printf("bob");
            else printf("alice");
        }
    }
}
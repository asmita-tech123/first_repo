#include <stdio.h>
#include <stdlib.h>
int main(){
    //no of integer solutions for ax+by+c=d where a,b,c,d,x,y,z are integers
    //if gcd(a,b,c) divides d then infinite solutions..else no solution..!
    int a,b,c,d,x,y,z,gcd;
    scanf("%d %d %d %d",&a,&b,&c,&d);
    int min=abs(a);
    if(abs(b)<min) min=abs(b);
    if(abs(c)<min) min=abs(c);

    for(int i=min;i>=1;i--){
        if(abs(a)%i==0 && abs(b)%i==0 && abs(c)%i==0){ 
        gcd=i;
        break;}
    }
    if(abs(d)%gcd ==0) printf("infinite");
    else printf("no solutions");

}
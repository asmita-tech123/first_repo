#include <stdio.h>
int main(){
    int a, b,temp;
    scanf("%d %d",&a,&b);
    while (a!=0){
        temp=a;
        a=b%a;
        b=temp;
     }
      printf("gcd is %d",b);
}
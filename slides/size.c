#include <stdio.h>
int main(){
    int x,y;
    int n=10;
    x=++n;
    y=n++;
    printf("x is %d\n",x);
    printf("y is %d\n",y);
    printf("n is %d\n",n);
}
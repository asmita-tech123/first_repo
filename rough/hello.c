#include <stdio.h>
/*int main(){
    int n;
    scanf("%d",&n);
    printf("The next number is %d\n",n+1);
}*/
int main(){
    int a=5;
    int temp=a;
    a=a+2;
    //temp will get unupdated value of a and not the final value of a..becuse you are just copying bits of a to temp
    printf("%d %d",temp,a);
}

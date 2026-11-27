#include <stdio.h>
#include <math.h>
#include <stdlib.h>
#include <string.h>
int main(){
    char str[10];
    scanf("%s",str);
    int num=0;
    int i=0;
    while(str[i]){
        num=num*10 +(str[i]-'0'); //veryyyy impp
        i++;
    }
    printf("%d",num);
}
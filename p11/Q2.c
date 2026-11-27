#include <stdio.h>
#include <stdlib.h>
#include <string.h>
char *repeat(const char* str){
    int len=strlen(str);
    char *dest;
    dest=malloc(len*2+1);
    for(int i=0;i<2*len;i+=2){
        dest[i]=str[i/2];
        dest[i+1]=str[i/2];
    }
    return dest;
}
int main(){
    char str[100]="hello";
    char *final=repeat(str);
    printf("%s\n",final);
}
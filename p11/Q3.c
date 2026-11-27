#include <stdio.h>
#include <string.h>
char* concatenate(char *dest,const char *str){
    char *p=dest+strlen(dest);
    while(*(p++)=*(str++));
    return dest;
}
int main(){
    char str1[100]="hello";
    char str2[100]="world";
    char *str3=concatenate(str1,str2);
    printf("%s\n",str3);
}
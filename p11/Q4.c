#include <stdio.h>
#include <stdlib.h>
char *truncate(const char* str, const char *set){
    char *final=malloc(100);
    int i=0;
    while(*str){
        for(char *p=set;*p;p++){
            if (*str == *p){
                final[i]='\0';
                return final;
            }
        }
        final[i++]=*str++; //i gets incremented as well as str moves by one byte!!
    }
    final[i]='\0';
    return final;
}
    
int main(){
    char str1[100]="hello";
    char str2[100]="lotus";
    char *str3=truncate(str1,str2);
    printf("%s\n",str3);
}
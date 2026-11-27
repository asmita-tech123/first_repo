#include <stdio.h>
int strcmp(const char *str1,const char *str2){
    while(*str1 && *str1==*str2){
        str1++;
        str2++;
    }
    return *str1-*str2;
}
int main(){
    char str1[100];
    char str2 [100];
    scanf("%s %s",str1,str2);
    int val=strcmp(str1,str2); //here the parameters are str1 and str2 as they
                               // themselves hold address for the first characters respectively
    if (val==0) printf("0\n");
    else if (val<0) printf("-1\n");
    else printf("1\n");
}
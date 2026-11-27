#include <stdio.h>
int main(){
    char str1[100];
    char str2[100];
    int i=0;
    int j=0;
    scanf("%s",str1);
    scanf("%s",str2);
    int len1=0;
    int len2=0;
    while(str1[len1++]);
    while(str2[len2++]);
    if(len1!=len2){
        printf("the strings are different\n");
    }
    else{
        while(i<len1 && str1[i++]==str2[j++]);
        if(i==len1) printf("Same");
        else printf("different");
    }
    
}
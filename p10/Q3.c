#include <stdio.h>
#include <string.h>
int palindrome(char str[],int start,int end){
    if(start==end || end==start+1) return 1;
    if(end>start){
         if (str[start]==str[end]){
           return palindrome(str,start+1,end-1);
         }
         else return 0;
    }
}

int main(){
    char str[100];
    scanf("%s",str);
    int a=palindrome(str,0,strlen(str)-1);
    printf("%d\n",a);
}
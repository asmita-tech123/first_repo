#include <stdio.h>
//note: these functions do not include string lengths as parameter 
//due to the presence of null terminator at the end of each string
void strcpy(char dest[],char src[]){
    int i=0;
    while(src[i]){
        dest[i]=src[i];
        i++;
    }
    dest[i]='\0';
}
int strcmp(char str1[],char str2[]){
    int i=0;
    while(str1[i] && str2[i]){
        if(str1[i]==str2[i]){
            i++;
            continue;
        }
        else if(str1[i]<str2[i]) return -1;
        else return 1;
    }
    if(!str1[i] && !str2[i]) return 0;
    else if(!str1[i] && str2[i]) return -1;
    else if(str1[i] && !str2[i]) return 1;
    } 
int strncmp(char str1[],char str2[],int k){
    int i;
    for(i=0;i<k;i++){
        if(str1[i]==str2[i]){
            continue;
        }
        else if(str1[i]<str2[i]) return -1;
        else return 1;
    }
    if(i==k) return 0;

}
int main(){
    char str1[100];
    char str2[100];
    scanf("%s %s",str1,str2);
    int a=strcmp(str1,str2);
    printf("%d\n",a);
    int k;
    scanf("%d",&k);
    int b=strncmp(str1,str2,k);
    printf("%d\n",b);

}
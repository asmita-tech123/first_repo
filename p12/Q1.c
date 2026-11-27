#include <stdio.h>
#include <string.h>
#include <stdlib.h>
int* positions(const char*text,char* pattern,int* num){
    int *array=malloc(40);
    int i=0;
    int j=0;
    while(text[i]){
        if(text[i]==pattern[0]){
            if(strncmp(&text[i],pattern,strlen(pattern))==0){
                (*num)++;
                array[j]=i;
                j++;
            }
        }
        
        i++;
    }
    return array;
}

int main(){
    char text[100];
    char pattern [100];
    scanf("%s",text);
    scanf("%s",pattern);
    int num=0;
    int *pos=positions(text,pattern,&num);
    for(int i=0;i<num;i++){
        printf("%d ",pos[i]);
    }
}
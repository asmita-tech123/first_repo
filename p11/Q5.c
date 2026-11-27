#include <stdio.h>
#include <string.h>
#include <stdlib.h>
int *suffix_array(const char* str){
    int len=strlen(str);
    int *suffix=malloc(len*sizeof(int));
    char *names[len];
    for(int i=0;i<len;i++){
        names[i]=&str[i];
    }
    for(int i=0;i<len;i++){
        int rank=0;
        for(int j=0;j<len;j++){
            if(i!=j){
                if(strcmp(names[i],names[j])==1) rank++;
            }
        }
        suffix[rank]=len-strlen(names[i]);
    }
    return suffix;
}
int main(){
    char str[100]="banana";
    int *suffix=suffix_array(str);
    for(int i=0;i<strlen(str);i++){
        printf("%d ",suffix[i]);
    }
}
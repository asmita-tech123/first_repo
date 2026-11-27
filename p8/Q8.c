#include <stdio.h>
#include <string.h>
char mat[50][11];
int select(int start,int len){
    int idx=start;
    for(int i=start;i<len;i++){
        if(strcmp(mat[i],mat[idx])==-1) idx=i;
    }
    return idx;
}
void swap(char str1[], char str2[]){
    char temp[11];
   strcpy(temp,str1);
   strcpy(str1,str2);
   strcpy(str2,temp);
}
int main(){
    int n;
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        scanf("%s",mat[i]);
    }
    for(int i=0;i<n;i++){
        int idx=select(i,n);
        swap(mat[i],mat[idx]);
    }
    for(int i=0;i<n;i++){
        printf("%s\n",mat[i]);
    }
}
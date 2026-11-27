#include <stdio.h>
#include <string.h>
//similar to selection sort
//strcmp(str1,str2) does not ignore white spaces like scanf does..and strcmp(abc,a bc) will return 1 as ascii of b>space
char mat[100][100];
int select(int start,int len){
    char best[100];
    int idx=start;
    strcpy(best,mat[start]); //mat[n] is a string coressponding to a row..i.e it is a pointer to the row
    for(int i=start;i<len;i++){
        if(strcmp(mat[start],best)<0){ 
           idx=i;
        }
    }
    return idx;
}

int main(){
    char c;
    int n;
    scanf("%d",&n);
    while(getchar()!='\n'); //really imp
    for(int i=0;i<n;i++){
        int j=0;
        while((c=getchar())!='\n'){
            mat[i][j]=c;
            j++;
        }
        mat[i][j]='\0';
    }
    int k;
    scanf("%d",&k);
    //come up with a way to find the name of the person with rank k in alphabetical order
    for(int i=0;i<k;i++){
        int idx=select(i,n);
        char temp[100];
        strcpy(temp,mat[i]);
        strcpy(mat[i],mat[idx]); //mat[i] is a string
        strcpy(mat[idx],temp);
    }
    printf("%s\n",&mat[k-1]);
}
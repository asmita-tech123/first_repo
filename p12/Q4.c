#include <stdio.h>
#include <stdlib.h>
/*char** split_line(const char*str,char delim,int* num_tokens){
    int i=0;
    int n=0;
    while(str[i]){
        if(str[i]==delim) n++;
        i++;
    }
    char**result=malloc((n+1)*sizeof(char*));
    int j=0;
    int k=0;
    while(str[j]){
        result[k]=malloc(100);
        int l=0;
        while(str[j]!=delim && str[j]){
            result[k][l]=str[j];
            j++;
            l++;
        }
        result[k][l]='\0';
        k++;
        (*num_tokens)++;
        j++;
    }
    (*num_tokens)++;
     return result;
}*/

char** split(const char*str,char delim,int*num_tokens){
    int n=0;
    char*ptr=str;
    while(*ptr){
        if(*ptr==delim) n++;
        ptr++;
    }
    char** result=malloc((n+1)*sizeof(char*));
    char*start=str;
    int k=0;
    while(1){
        char*end=start;
        while(*end!=delim && *end!='\0'){
            end++;
        }
        int len=end-start;
        result[k]=malloc((len+1)*sizeof(char));
        for(int i=0;i<len;i++){
            result[k][i]=start[i];
        }
         
        result[k][len]='\0';
        k++;
        start=end+1;
         if(*end=='\0') break;
    }
    (*num_tokens)=k;
    return result;
}
int main(){
    int num=0;
    int *num_tokens=&num;
    const char str[100];
    scanf("%s",str);
    char delim;
    scanf(" %c",&delim);
    char** arr=split(str,delim,num_tokens);
    printf("%s %s",arr[0],arr[2]);

}
#include <stdio.h>
#include <string.h>
/*int main(){
    char str[7];
    fgets(str,sizeof(str),stdin);
    int i=0;
    while(str[i]!='\n'){
        i++;
    }
    str[i]='\0';
    printf("%s",str);
    printf("a");
}*/
/*int main(){
    char str[10];
    fgets(str,3,stdin);
    char c;
    while((c=getchar())!='\n'){
        printf("%c",c);
    }
}*/
int main(){
    char str[100];
    scanf("%s",str);
    //int len=strlen(str);
    int len=0;
    while(str[len++]);
    printf("%d",len-1); //minus 1!!!
}




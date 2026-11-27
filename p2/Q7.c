#include <stdio.h>
int main(){
    char c;
    int i=0;
    int max=0;
    while((c=getchar())!='\n'){
        if(c>=65 && c<=90){
            i++;
        }
        else{
            i=0;
        }
        if(i>=max) max=i;
    }
    printf("%d",max);
}    
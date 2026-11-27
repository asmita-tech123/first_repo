#include <stdio.h>
int main(){
    char* pattern="pain";
    char* text="programming";
    while(*text){
        if(*pattern=='\0') {
            printf("1");
            return 0;
        }
        if(*text++==*pattern) pattern++;
    }
    printf("0");
}










































































#include <stdio.h>
int main(){
    char c= getchar();
    while ( c!='\n'){
        if ( 65<= c && c<=90){
            printf("%c",c+32);
        }
        else{
            printf("%c",c-32);
        }
        c=getchar();
    }    
}
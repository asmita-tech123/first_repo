#include <stdio.h>
/*int main(){
    char buffer[100];
    fgets(buffer,100,stdin);
    fputs(buffer,stdout);
}*/
int main(){
    char buffer[100];
    fgets(buffer,100,stdin);
    FILE *ptr=fopen("new.c","a");
    fputs(buffer,ptr);
    fclose(ptr);
}
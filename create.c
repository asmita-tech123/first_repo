#include <stdio.h>
int main(){
    FILE* fptr=fopen("sstudio","w");
    char buffer[100];
    fgets(buffer,100,stdin);
    fputs(buffer,fptr);
    fclose(fptr);
}
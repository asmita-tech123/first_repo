#include <stdio.h>
void strcpy(char *dest, const char *src){
    while(*dest++=*src++); //the loop stops after copying '\0', so the terminator is included
}
int main(){
    char src[6]="Hello";
    char dest[90];
    strcpy(dest,src);
    printf("%s\n",dest);
}
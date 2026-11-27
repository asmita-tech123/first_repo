#include <stdio.h>
int main(){
    char *words[3]={"hello","world","programming"};
    for(int i=0;i<3;i++){
        printf("%s\n",words[i]);
    }
    printf("%c\n",words[2][3]);
    words[2][3]='y'; //cannot change a string literal...
    printf("%c\n",words[2][3]); // still prints g or shows segmentation fault!!
    
}
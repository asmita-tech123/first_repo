#include <stdio.h>
int main(){
    int key;
    scanf("%d",&key);
    char c;
    while((c=getchar())!='\n');
    while((c=getchar())!='\n'){
        printf("%c",c+key);
    }
}

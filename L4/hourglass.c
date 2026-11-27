#include <stdio.h>
int main(){
    int h;
    scanf("%d",&h);
    char c='a';
    for(int i=h;i>=1;i=i-2){
        for(int j=1;j<=(h-i);j++){
            printf(" ");
        }
        for(int k=1;k<=i;k++){
            if(c>'z') c='a';
            printf("%c ",c);
            c++;
        }
        printf("\n");
    }
    for(int i=3;i<=h;i=i+2){
        for(int j=1;j<=(h-i);j++){
            printf(" ");
        }
        for(int k=1;k<=i;k++){
            if(c>'z') c='a';
            printf("%c ",c);
            c++;
        }
        printf("\n");
    }

}
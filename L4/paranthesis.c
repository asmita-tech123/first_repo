#include <stdio.h>
int main(){
    int r=0;
    int l=0;
    char c;
    while((c=getchar())!='\n'){
        if(c=='(') r++;
        else if(c==')'){
            l++;
            if(l>r) {
                printf("Invalid\n");
                return 0;}
        }
    }
    if(l==r) printf("Valid\n");
    else printf("Invalid\n");
}
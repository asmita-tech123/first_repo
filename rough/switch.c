#include <stdio.h>
int main(){
    int x;
    scanf("%d",&x);
    switch(x>10){
        case 0: printf("Hello\n");
                 break;
        case 1: printf("World\n");
                 break;

    }
}//this is a good use of boolean for propositional functions inside switch case!!
#include <stdio.h>
#include <limits.h>
int main(){
    int x,y;
    scanf("%d %d", &x,&y);
    if (x>(INT_MAX-y) || x<(INT_MIN -y)){
        printf("Overflow\n");
        return 0;
    }
    else{
        printf("Okay\n");
        return 0;
    }
}
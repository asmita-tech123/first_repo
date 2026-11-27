#include <stdio.h>
int main(){
    char c1,c2,d;
    int y1,y2,r1,r2,r3;
    printf("Enter your roll number:\n");
    scanf("%c%c%d%d%c%d%d%d",c1,c2,y1,y2,d,r1,r2,r3);
    if (c1==('C'||'c')&& c2=='S'){
        printf("You are a Computer Science %ctech who joined in the year 20%d%d whose roll no is %d%d%d",d,y1,y2,r1,r2,r3);
        return 0;
    }
    if(c1==('C'||'c')&& c2=='E'){
        printf("You are a Chemical Engineering %ctech who joined in the year 20%d%d whose roll no is %d%d%d",d,y1,y2,r1,r2,r3);
        return 0;
    }
}
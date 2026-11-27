#include <stdio.h>
int main(){
    int yr,rno;
    char b1,b2,p;
    scanf("%c%c%d%c%d",&b1,&b2,&yr,&p,&rno);
    if (p!='B'){
        printf("From other program\n");
        return 0;
    }
    if (b1!= 'C' || b2!='S'){
        if (yr==26){
            printf("Batchmate\n");
        }
        else{
            printf("senior from other branch\n");
        }
    }
    else{
        if (yr==26){
            printf("Classmate\n");
        }
        else{
           printf("Cs senior\n");
        }
    }

}
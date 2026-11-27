#include <stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    int c=0;
    int step=0;
    while(n){
        n=n/10;
        c++;
    }
    int a[c];
    for (int i=0;i<c;i++){
        a[i]=n%10;
        n=n/10;
    }
    for(int key=1;key<=9;key++){
        for(int i=0;i<c;i++){
            if (a[i]==key && step==0) {
                step++;
                break;}
            if(a[i]!=key && step>0){
                printf("the step length is %d",step);
                return 0;
            }
        }
    }


        




}
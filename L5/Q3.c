#include <stdio.h>
int main(){
    int size,h;
    int count,start,beststart;
    int max=0;
    scanf("%d %d",&size,&h);
    int a[size];
    for(int i=0;i<size;i++){
        scanf("%d",&a[i]);
    }
    count =0;
    for(int i=0;i<size;i++){
        if(a[i]<h){
            count=0;
        }
        if(a[i]>=h){
            if(count==0){ //imp step..to asssign a start value whenever threshold is crossed for the FIRST time..!!
                start=i+1;
            }
            count++;
        }
        if(count>max) {
            max=count;
            beststart=start;
    }
    }
    if(count==0) printf("0 0");
    else printf("%d %d",max,beststart);

}
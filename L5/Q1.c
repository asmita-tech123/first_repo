#include <stdio.h>
#include <math.h>
#include <stdlib.h>
int main(){
    int size;
    scanf("%d",&size);
    int a[size];
    for(int i=0;i<size;i++){
        scanf("%d",&a[i]);
    }
    int sum=0;
    for(int i=0;i<size;i++){
        sum=sum+a[i];
    }
    float mean= (float)sum/size;
    float dev;
    float min=fabs(mean - a[0]);
    for(int i=0;i<size;i++){
        dev=fabs(mean - a[i]);
        if(dev<min) min=dev;
    }
    for(int i=0;i<size;i++){
        if (fabs(mean-a[i])==min){
            printf("%d",a[i]);
            break;
        }
    }

}
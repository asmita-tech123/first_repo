#include <stdio.h>
int main(){
    int size;
    scanf("%d",&size);
    int a[size];
    int count=0;
     for(int i=0;i<size;i++){
        scanf("%d",&a[i]);
    }
    for(int i=0;i<size;i++){
        int count=0;
        for(int j=0;j<i-1;j++){
            if(a[j]<a[j+1]) count++;
        }
        for(int j=i-1;j<size;j++){
            if(a[j]>a[j+1]) count ++;
        }
        if(count==2){
            printf("There is a peak!");
            break;
        }
    }

    
}
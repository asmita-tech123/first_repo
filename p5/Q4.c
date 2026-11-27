#include <stdio.h>
int main(){
    int size;
    scanf("%d",&size);
    int a[size];
    int b[size];
    int c[size];
    for(int i=0;i<size;i++){
        scanf("%d",&a[i]);
    }
    for(int i=0;i<size;i++){
        scanf("%d",&b[i]);
    }
    for(int j=0;j<size-1;j++){
        for(int i=0;i<size;i++){
            if(i<size-1) c[i]=b[i+1];
            else c[i]=b[0];
        }
        int count=0;
        for(int i=0;i<size;i++){
            if(a[i]==c[i]) count++;
        }
        if(count == size) {
            printf("They are obtained through rotations..");
            return 0;
        }
        for(int i=0;i<size;i++){
            b[i]=c[i];
        }
    }
}
//also write additional code for the corner case where the size of the array is 1..

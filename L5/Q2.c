#include <stdio.h>
int main(){
    int size,q,n;
    char c;
    scanf("%d %d",&size,&q);
    int a[size];
    for (int i=0;i<size;i++){
        scanf("%d",&a[i]);
    }
    for(int i=0;i<q;i++){
        getchar(); //very important!!
        scanf("%c %d",&c,&n);
        if(c=='L'){
            for(int i=0;i<n;i++){
                for(int i=0;i<size-1;i++){
                    int temp=a[i];
                    a[i]=a[i+1];  //swap idea is important!!
                    a[i+1]=temp;
                }
            }
        }
         if(c=='R'){
            for(int i=0;i<n;i++){
                for(int i=size-1;i>0;i--){
                    int temp=a[i];
                    a[i]=a[i-1]; //swapping in reverse direction!!
                    a[i-1]=temp;
                }
            }
        }

    }
    for(int i=0;i<size;i++){
        printf("%d ",a[i]);
    }

}

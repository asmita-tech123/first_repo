#include <stdio.h>
int main(){
    int n;
    int pos;
    int max=0;
    scanf("%d",&n);
    int a[n];
    int b[n];
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    for(int i=0;i<n;i++){
        b[i]=0;
    }
    
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
        if(a[j]>=max) max=a[j];
        }
        for(int j=0;j<n;j++){
        if(a[j]==max) {
            pos=j+1;
            a[j]=-1;
        }
    }
        printf("%d ",pos);
         for(int j=0;j<pos;j++){
        b[j]++;
    }
    for(int j=0;j<pos/2;j++){
        int temp=a[j];
        a[j]=a[pos-1-j];
        a[pos-1-j]=temp;
    }
    if(b[0]%2==1) printf("%d ",1);
    printf("%d ",n);
    for(int j=0;j<n;j++){
        b[j]++;
    }
    for(int j=0;j<n;j++){
        int temp=a[j];
        a[j]=a[n-1-j];
        a[n-1-j]=temp;
    }
    }
}
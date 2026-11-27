#include <stdio.h>
int main(){
    int n;
    int min;
    scanf("%d",&n);
    int a[n][n];
    int b[n][n];
    int m[n][n];
     for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            scanf("%d",&a[i][j]);
        }
    }
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            scanf("%d",&b[i][j]);
        }
    }
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            min=a[i][0]+b[0][j];
            for(int k=1;k<n;k++){
                min=(a[i][k]+b[k][j]<min)? a[i][k]+b[k][j]:min;
            }
            m[i][j]=min;
        }
    }
     for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            printf("%d ",m[i][j]);
        }
        printf("\n");
    }

}
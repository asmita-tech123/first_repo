#include <stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    int mat[n][n];
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            scanf("%d",&mat[i][j]);
        }
    }
    for(int i=n-1;i>0;i--){
        int j=0;
        int k=i;
        printf("%d ",mat[k][j]);
        while(++k<n && ++j<n){
            printf("%d ",mat[k][j]);
        }
    }
    for(int i=0;i<n;i++){
        printf("%d ",mat[i][i]);
    }
     for(int i=1;i<n;i++){
        int j=0;
        int k=i;
        printf("%d ",mat[j][k]);
        while(++k<n && ++j<n){
            printf("%d ",mat[j][k]);
        }
    }

}
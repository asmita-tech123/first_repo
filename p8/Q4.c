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
    int d;
    scanf("%d",&d);
    for(int i=0;i<n-d;i++){
        int temp=mat[i][n-d+i];
        mat[i][n-d+i]=mat[n-d+i][i];
        mat[n-d+i][i]=temp;
    }
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            printf("%d ",mat[i][j]);
        }
        printf("\n");
    }


}
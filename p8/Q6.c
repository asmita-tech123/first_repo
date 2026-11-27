#include <stdio.h>
int main(){
    int n;
    int r,c;
    scanf("%d",&n);
    int mat[2*n-1][2*n-1];
     r=2*n-2;
    for(int i=1;i<=n;i++){
       
        for(int j=i-1;j<=r;j++){
            mat[j][r]=i;
            mat[r][j]=i;
            mat[i-1][j]=i;
            mat[j][i-1]=i;
        }
        r=r-1;
    }
    for(int i=0;i<2*n-1;i++){
        for(int j=0;j<2*n-1;j++){
            printf("%d ",mat[i][j]);
        }
        printf("\n");
    }
}
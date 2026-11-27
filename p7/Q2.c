#include <stdio.h>
int main(){
    int n,m,c,r;
    scanf("%d",&n);
    scanf("%d",&m);
    int mat[n][m];
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            scanf("%d",&mat[i][j]);
        }
    }
    for(int i=0;i<n;i++){
        int max=mat[i][0];
        for(int j=0;j<m;j++){
            if(mat[i][j]>=max){
                max=(mat[i][j]);
                c=j;
            }
        }
        for(int k=0;k<n;k++){
                int min=mat[0][c];
                if(mat[k][c]<=min){
                    min=mat[k][c];
                    r=k;
                }
            }
        if(r==i) printf("(%d,%d) ",r,c);
    }
}
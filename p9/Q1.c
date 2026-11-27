#include <stdio.h>
int trace(int mat[][100],int r){
    int trace=0;
    for(int i=0;i<r;i++){
        trace+=mat[i][i];
    }
    return trace;
}
int main(){
    int mat[100][100];
    int n;
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            scanf("%d",&mat[i][j]);
        }
    }
    printf("%d\n",trace(mat,n));
}
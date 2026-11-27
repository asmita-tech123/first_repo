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
    int r=0;
    int c=0;
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            if(mat[i][j]==1){
                r++;
                c++;
                while(mat[i][j]==1 && j<n){
                    j++;
                    c++;
                }
                while(mat[i][j-c+1]==1 && i<n){
                    i++;
                    r++;
                }
                printf("%d %d",r-1,c-1);
                return 0;
            }
        }
    }
 
}
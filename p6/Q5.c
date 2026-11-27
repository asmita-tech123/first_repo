#include <stdio.h>
int main(){
    int n;
    int pos;
    int sum=0;
    int max=0;
    scanf("%d",&n);
    int mat[n][n];
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            if(i<j){
                 scanf("%d",&mat[i][j]);
                 mat[j][i]= -1* mat[i][j];
            }
            if(i==j) mat[i][j]=0;
        }
    }
    for(int i=0;i<n;i++){
        sum=0;
        for(int j=0;j<n;j++){
            sum+=mat[i][j];
        }
        if(sum>=max){
            max=sum;
            pos=i+1;
        }
}
 printf("%d",pos);
    }
    
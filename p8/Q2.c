#include <stdio.h>
int main(){
    int n,d;
    scanf("%d",&n);
    scanf("%d",&d);
    int mat[n][d];
    for(int i=0;i<n;i++){
        for(int j=0;j<d;j++){
            scanf("%d",&mat[i][j]);
        }
    }
    int sum;
    int p=0;
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            sum=0;
            if(i>=j) continue;
            for(int k=0;k<d;k++){
                sum+=mat[i][k]*mat[j][k];
            }
            if (sum==0) p++;
        }
    }
    printf("%d\n",p);

}
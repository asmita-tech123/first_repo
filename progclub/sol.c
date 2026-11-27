#include <stdio.h>
int main(){
    int n,q;
    scanf("%d %d",&n,&q);
    char forest[1005][1005];
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            scanf(" %c",&forest[i][j]);
        }
    }
    long long trees[1005][1005];
    for(int i=0;i<n+1;i++){
        trees[0][i]=0;
        trees[i][0]=0;
    }
    for(int i=1;i<n+1;i++){
        for(int j=1;j<n+1;j++){
            trees[i][j]=(forest[i-1][j-1]=='*')+trees[i-1][j]+trees[i][j-1]-trees[i-1][j-1];
        }
    }
    int r1,c1,r2,c2;
    for(int i=0;i<q;i++){
        scanf("%d %d %d %d",&r1,&c1,&r2,&c2);
        printf("%lld\n",trees[r2][c2]-trees[r1-1][c2]-trees[r2][c2-1]+trees[r1-1][c1-1]);
    }
}
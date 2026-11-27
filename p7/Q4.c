#include <stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    int c[n][n];
    int t[n][n];
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            scanf("%d",&c[i][j]);
        }
    }
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            scanf("%d",&t[i][j]);
        }
    }
    int ti;
    int stop;
    int cost;
    int min_cost;
    int time;
    scanf("%d",&ti);
    for(int i=0;i<n;i++){
        time=t[0][i]+t[i][n-1];
        if (time<=ti){
            if(i==0) min_cost=c[0][n-1];
            cost=c[0][i]+c[i][n-1];
            if(cost<=min_cost) {
                stop=i+1;
                min_cost=cost;
        }
    }
}
    if(stop==1 || stop==n) printf("direct route");
    else printf("%d",stop);
}
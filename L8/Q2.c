#include <stdio.h>
int main(){
    int n,m;
    int x,y;
    int X,Y;
    scanf("%d",&n);
    scanf("%d",&m);
    int a[n][m];
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            scanf("%d",&a[i][j]);
        }
    }
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(a[i][j]==3){
                X=i;
                Y=j;
            }
        }
    }
    int count=0;
    for(int dx=-1;dx<=1;dx++){ //use of for loop for getting all the 8 directions is interesting
        for(int dy=-1;dy<=1;dy++){
            if(dx==0 && dy==0) continue;
            x=X+dx;
            y=Y+dy;
            while(x>=0 && x<n && y>=0 && y<m){ //observe the order of the while, if, break statemnts, varibale updation!!!
                if(a[x][y]==1){
                    count++;
                    break;
                }
                if(a[x][y]==2) break;
                x+=dx;
                y+=dy;
            }
        }
    }
    printf("%d\n",count);
}
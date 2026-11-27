#include <stdio.h>
int search(int mat[][100],int n,int m,int key,int r,int c){
    if(r>=n || c<0) return 0;
   int check=mat[r][c];
   if(check==key) return 1;
   if(check>key) return search(mat,n,m,key,r,c-1);
   if(check<key) return search(mat,n,m,key,r+1,c);
}
int main(){
    int mat[100][100];
    int n;
    int m;
    int key;
    scanf("%d %d",&n,&m);
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            scanf("%d",&mat[i][j]);
        }
    }
    scanf("%d",&key);
    printf("%d\n",search(mat,n,m,key,0,m-1));
}
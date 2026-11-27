#include <stdio.h>
int inner_product(const int a[], const int b[], int n){
    int ip=0;
    for(int i=0;i<n;i++){
        ip+=a[i]*b[i];
    }
    return ip;
}
void matmul(int sol[][100],int mat1[][100],int mat2[][100],int n,int m,int p){
     int trans[100][100]; //important step!! for the inner product to be carried out!!!
     for(int i=0;i<p;i++){
        for(int j=0;j<m;j++){
           trans[i][j]=mat2[j][i];
        }
    }
    for(int i=0;i<n;i++){
        for(int j=0;j<p;j++){
            sol[i][j]=inner_product(mat1[i],trans[j],m);
        }
    }
}
int main(){
    int mat1[100][100];
    int mat2[100][100];
    int n,m,p;
    scanf("%d %d %d",&n,&m,&p);
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            scanf("%d",&mat1[i][j]);
        }
    }
     for(int i=0;i<m;i++){
        for(int j=0;j<p;j++){
            scanf("%d",&mat2[i][j]);
        }
    }
    int sol[100][100];
    matmul(sol,mat1,mat2,n,m,p);
     for(int i=0;i<n;i++){
        for(int j=0;j<p;j++){
            printf("%d ",sol[i][j]);
        }
        printf("\n");
    }
}
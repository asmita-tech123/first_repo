#include <stdio.h>
int main(){
    int n,m;
    int a[100][100];
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            scanf("%d",&a[i][j]);
        }
    }
    scanf("%d",&m);
    int inv[m];
    for(int i=0;i<m;i++){
        scanf("%d",&inv[i]);
    }
    int lively=1; //important step!!
    for(int i=0;i<m;i++){
        int knows=0;
        int n_knows=0;
        for(int j=0;j<m;j++){
            if(i==j) continue;
            if(a[inv[i]][inv[j]]==1) knows++;
            else n_knows++;
        }
        if(knows<2 || n_knows<2){
            lively=0;
            break;
        }
    }
    printf(lively? "Lively\n":"Not lively\n");
}
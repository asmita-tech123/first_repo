#include <stdio.h>
int main(){
    int d1,d2;
    scanf("%d",&d1);
    scanf("%d",&d2);
    int c1[d1+1];
    int c2[d2+1];
    for(int i=0;i<d1+1;i++){
        scanf("%d",&c1[i]);
    }
    for(int i=0;i<d2+1;i++){
        scanf("%d",&c2[i]);
    }
    int p[d1+d2+1];
    for(int i=0;i<d1+d2+1;i++){
        p[i]=0;
    }
    for(int i=0;i<d1+1;i++){
        for(int j=0;j<d2+1;j++){
            if(i+j<d1+d2+1){
                 p[i+j]+=c1[i]*c2[j];
            }
        }
    }
    for(int i=0;i<d1+d2+1;i++){
        if(i==d1+d2) printf("%dx^%d",p[i],i);
        else printf("%dx^%d+",p[i],i);
    }
    
}
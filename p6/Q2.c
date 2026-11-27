#include <stdio.h>
int main(){
    int n,j;
    int t=0;
    scanf("%d",&n);
    int a[n];
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }    
    for(int i=0;i<n;i++){
        if(a[i]>=2000) t+=n-i;
        else{
            j=i;
            while(a[j++]<2000);
            t+=n-j+1; //here it is important to take a different variable as we should not change i as we need to start at every index
        }
    }
    printf("%d teams can be formed",t);
}
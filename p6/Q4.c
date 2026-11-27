#include <stdio.h>
#include <math.h>
#include <stdlib.h>
int main(){
    int n;
    int unconnected;
    int curr_signal;
    int has_signal;
    scanf("%d",&n);
    int h[n];
    for(int i=0;i<n;i++){
        scanf("%d",&h[i]);
    }
    int m;
    scanf("%d",&m);
    int p[m];
    int s[m];
    for(int i=0;i<m;i++){
        scanf("%d",&p[i]);
    }
    for(int i=0;i<m;i++){
        scanf("%d",&s[i]);
    }
    for(int i=0;i<n;i++){
        has_signal=0;
        for(int j=0;j<m;j++){
            curr_signal=s[j]-abs(p[j]-(i+1));
            if (curr_signal >= h[i]){
                has_signal =1;
                break;
            }
        }
        if(!has_signal){
            printf("%d ",i+1);
            unconnected++;
        }
    }
    if(unconnected==0) printf("All have connectivity");
}
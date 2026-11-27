#include <stdio.h>
int main(){
    int x,y;
    int n;
    int q;
    scanf("%d",&n);
    scanf("%d",&q);
    int a[n];
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    long long prefixes[n+1];
    prefixes[0]=0;
    for(int i=1;i<n+1;i++){
        prefixes[i]=prefixes[i-1]+a[i-1];
    }
    for(int i=0;i<q;i++){
        scanf("%d %d",&x,&y);
        printf("%lld\n",prefixes[y]-prefixes[x-1]);
    }

}
#include <iostream>
using namespace std;
int main(){
    long long t,n,q;
    long long l,r,k;
    scanf("%lld",&t);
    for(long long j=0;j<t;j++){
        scanf("%d %d",&n,&q);
    long long arr[n];
    for(long long i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    long long prefixes[n+1];
    prefixes[0]=0;
    for(long long i=1;i<n+1;i++){
        prefixes[i]=prefixes[i-1]+arr[i-1];
    }
    for(long long i=0;i<q;i++){
        scanf("%d %d %d",&l,&r,&k);
        int is_odd=0;
        int x= (abs((r-l+1)*k -(prefixes[r]-prefixes[l-1]))%2==0);
        int y=(prefixes[n]%2==0);
        if(x && y || !x && !y) printf("NO\n");
        else printf("YES\n");
    }
    }
}
   
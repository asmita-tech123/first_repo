#include <iostream>
#include <algorithm>
using namespace std;
long long sum(long long arr[],long long size,long long x){
    long long ans=0;
    for(int i=0;i<size;i++){
        ans+=x/arr[i];
    }
    return ans;
}
int main(){
    long long n_fact,n_prod;
    scanf("%lld %lld",&n_fact,&n_prod);
    long long times[n_fact];
    for(int i=0;i<n_fact;i++){
        scanf("%lld",&times[i]);
    }
    sort(times,times+n_fact);
    long long lo=1;
    long long hi=times[0]*n_prod;
    // long long array[times[0]*n_prod];
    // for(int i=0;i<times[0]*n_prod;i++){
    //     array[i]=i+1;
    // }
    long long idx;
    while(lo<=hi){
        long long mid= lo+ (hi-lo)/2;
        if(sum(times,n_fact,mid)<n_prod){
            lo=mid+1;
        }
        else{
            idx=mid;
            hi=mid-1;
        }
    }
    printf("%lld\n",idx);
}

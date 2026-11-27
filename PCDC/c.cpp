#include <iostream>
#include <algorithm>
using namespace std;
bool compare(long long *a,long long *b){
    return *a<*b;
}
int main(){
    long long t;
    scanf("%lld",&t);
    while(t--){
        long long n;
        scanf("%lld",&n);
        long long tokens[n];
        for(long long i=0;i<n;i++){
            scanf("%lld",&tokens[i]);
        }
        long long* ptrs[n];
        for(long long i=0;i<n;i++){
            ptrs[i]=&tokens[i];
        }
        sort(ptrs,ptrs+n,compare);
        long long p_sum[n];
        p_sum[0]=*ptrs[0];
        for(long long i=1;i<n;i++){
            p_sum[i]=p_sum[i-1]+*ptrs[i];
        }
       long long lo=0;
long long hi=n-1;
long long mid;
long long cutoff=n-1;
while(lo<=hi){
mid=lo+(hi-lo)/2;
bool possible=true;
long long current_power=p_sum[mid];
for(int i=mid+1;i<n;i++){
if(current_power>=*ptrs[i]){
current_power+=*ptrs[i];
}
else {
possible=false;
break;
}
}
if(possible){
cutoff=mid;
hi=mid-1;
}
else {
lo=mid+1;
}
}
long long threshold=*ptrs[cutoff];
long long count=0;
for(int i=0;i<n;i++){
if(tokens[i]>=threshold) count++;
}
printf("%lld\n",count);
for(int i=0;i<n;i++){
if(tokens[i]>=threshold) printf("%d ",i+1);
}
printf("\n");
    }
}
#include <iostream>
using namespace std;
int main(){
    long long t_case;
    scanf("%lld",&t_case);
    while(t_case--){
        long long n;
        scanf("%lld",&n);
        long long city[n];
        for(long long i=0;i<n;i++){
            scanf("%lld",&city[i]);
        }
        long long frwd[n];
        frwd[0]=0;
        frwd[1]=1;
        for(long long i=2;i<n;i++){
            if(city[i]-city[i-1]<city[i-1]-city[i-2]) frwd[i]=frwd[i-1]+1;
            else frwd[i]=frwd[i-1]+city[i]-city[i-1];
        }
        long long bkwrd[n];
        bkwrd[0]=0;
        bkwrd[1]=1;
        for(long long i=2;i<n;i++){
            if(city[n-i]-city[n-i-1]<city[n-i+1]-city[n-i]) bkwrd[i]=bkwrd[i-1]+1;
            else bkwrd[i]=bkwrd[i-1]+city[n-i]-city[n-i-1];
        }
        long long query;
        scanf("%lld",&query);
        while(query--){
            long long start,stop;
            scanf("%lld %lld",&start,&stop);
            if(start<stop){
                printf("%lld\n",frwd[stop-1]-frwd[start-1]);
            }
            else printf("%lld\n",bkwrd[n-stop]-bkwrd[n-start]);
        }
    }
}
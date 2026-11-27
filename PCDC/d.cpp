#include <iostream>
#include <algorithm>
using namespace std;
int main(){
    long long n;
    scanf("%lld",&n);
    long long a[n];
    for(int i=0;i<n;i++){
        scanf("%lld",&a[i]);
    }
    long long left=0;
    long long max_sum=a[0];
    long long sum=0;
    for(int right=0;right<n;right++){
        sum+=a[right];
        if(sum>=max_sum){
            max_sum=sum;
        }
        if(sum<0){
            sum=0;
            left=right+1;
        }
    }
    printf("%lld\n",max_sum);
}
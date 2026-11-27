#include <iostream>
#include <algorithm>
using namespace std;
int main(){
    long long n_books,t_time;
    scanf("%lld %lld",&n_books,&t_time);
    long long times[n_books];
    for(int i=0;i<n_books;i++){
        scanf("%lld",&times[i]);
    }
    long long left=0;
    long long sum=0;
    long long right;
    long long ans=0;
    long long best_ans=0;
    for(long long right=0;right<n_books;right++){
        sum+=times[right];
        while(sum>t_time){
            sum-=times[left];
            left++;
        }
        best_ans=max(best_ans,right-left+1);
    }
    printf("%lld\n",best_ans);
}
   
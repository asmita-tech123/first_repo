#include <iostream>
#include <algorithm>
using namespace std;
int main(){
    int t;
    scanf("%d",&t);
    while(t--){ 
        int n;
        scanf("%d",&n);
        int mon[n];
        for(int i=0;i<n;i++){
            scanf("%d",&mon[i]);
        }
        sort(mon,mon+n);
        int lo=0;
        int hi=n-1;
        int n_attack=0;
        int combo=0;
        
        printf("%d\n",n_attack);
    }
}

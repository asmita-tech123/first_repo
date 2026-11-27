#include <iostream>
using namespace std;
int main(){
    int t;
    scanf("%d",&t);
    while(t--){
        int n;
        scanf("%d",&n);
        int n_=n;
        int ai;
        int s=0;
        while(n_--){
            scanf("%d",&ai);
            s^=ai;
        }
        if(n%2==1 || s==0){
            printf("%d\n",s);
        }
        else printf("-1\n");
    }
}// XOR is associative and commutative also (a^b)^b=a

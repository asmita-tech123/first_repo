#include <stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    int count =0;
    for(int i=1;i<n;i++){
        int sum=0;
        for(int j=i;sum<=n;j++){
            sum=sum+j;
            if(sum==n){
                count++;
            }
        }
    }
    printf("%d",count);
}
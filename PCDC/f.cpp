#include <iostream>
#include <algorithm>
using namespace std;
int main(){
    int n;
    int x;
    scanf("%d %d",&n,&x);
    int arr[n];
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    sort(arr,arr+n);
    int count=0;
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            if(i<j){
                int target=x-arr[i]-arr[i];
                if(target<=1) break;
                else{
                    int left=j+1;
                    int right=n-1;
                    while(left<right){
                        if(left == i || left==j) left++;
                        if(right==j || right==i ) right--;
                        if(arr[left]+arr[right]<target) left++;
                        else if(arr[left]+arr[right]>target) right--;
                        else{
                            count++;
                            int a[4]={i+1,j+1,left+1,right+1};
                            sort(a,a+4);
                            for(int i=0;i<4;i++){
                                printf("%d ",a[i]);
                            }
                            return 0;
                        }
                    }
                }
            }
        }
    }
    if(count==0){
        printf("-1\n");
    }
}
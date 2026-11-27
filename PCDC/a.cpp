#include <iostream>
#include <algorithm>

using namespace std;

void print(int a[],int n,int query){
    int answer=0;
    int left=0;
    int right=n-1;
    while(left<=right){
        int mid=left + (right-left)/2;
        if(a[mid]<=query){
            answer=mid+1; //storing the answer for the possible candidate
            left=mid+1;//exclude mid as we already recorded in answer the total no of values
        }
        else right=mid-1;
    }
    printf("%d\n",answer);
}
int main(){
    int shops;
    int days;
    scanf("%d",&shops);
    int price[shops];
    for(int i=0;i<shops;i++){
        scanf("%d",&price[i]);
    }
    scanf("%d",&days);
    int money[days];
    for(int i=0;i<days;i++){
        scanf("%d",&money[i]);
    }
    sort(price,price+shops); //closed lower bound open upper bound
    for(int i=0;i<days;i++){
        print(price,shops,money[i]);
    }
}

//Alternate for binary
while(left<right){
    int mid=(left+right)/2;
    if(a[mid]<=query){
        left=mid;
    }
    else right=mid-1;
} //answer is the idx+1 where idx is pointed to both by left and right
//in this method ultimate answer when left=right!! 
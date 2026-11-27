#include <stdio.h>
int main(){ //restricted sorting using frequency mapping for each element in the refernce/source set
    int n;
    scanf("%d",&n); 
    int a[n];
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    int freq[5]={0};
    for(int i=0;i<n;i++){
        for(int j=0;j<5;j++){
            if (a[i]==j){
                freq[j]++;
                break;
            } 
        }
    }
    for(int i=0;i<5;i++){
        for(int k=0;k<freq[i];k++){
            printf("%d ",i);
        }
    }
}
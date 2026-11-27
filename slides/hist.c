#include <stdio.h>
#define MAX 20
int main(){
    int n,marks[100];
    int hist[MAX +1]={0};
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        scanf("%d",&marks[i]);
        hist[marks[i]]++;
    }
    for(int i=0;i<21;i++){
        printf("%d ",hist[i]);
    }
}
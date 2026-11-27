#include <stdio.h>
int main(){
    int size;
    scanf("%d",&size);
    int l[size];
    int r[size];
    for(int i=0;i<size;i++){
        scanf("%d %d",&l[i],&r[i]);
    }
    int count=0;   //count idea is essential as everytime one person gets out of linwe without getting tea..the array "shifts"   
          //forward that is i decreases by count times
    for(int i=0;i<size;i++){
        if(i==0) printf("%d ",l[0]);
        if(i>0){
            if(r[i]>=i-count+1){
                if(l[i]>=i-count+1) printf("%d ",l[i]);
                else printf("%d ",i-count+1);
            }
            else{
                printf("0 ");
                count++;
            }
        }
}
}
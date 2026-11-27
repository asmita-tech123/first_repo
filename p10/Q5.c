#include <stdio.h>
/*void mario(int m[],int len,int idx){
    if(idx==len-2){
        printf("%d to %d\n",len-1,len);
        return;}
    if(idx==(len/2)-1 && m[idx]==2) {
        printf("%d to %d\n",len/2,len);
        return;}
    else{
        if(m[idx]==1){
            printf("%d to %d\n",idx+1,idx+2);
            mario(m,len,idx+1);
        }
        if(m[idx]==2 && 2*(idx+1)-1<len){
            printf("%d to %d\n",idx+1,2*(idx+1));
            mario(m,len,2*(idx+1)-1);
    }
}
}*/
int mario(int m[],int next[],int len,int idx){
    if(idx==len-1) return 0; //base case
    if(idx>=len) return 10000; //to avoid making it a possible path 
    if(m[idx]==1){
        int step=1+mario(m,next,len,idx+1);
        next[idx] = idx + 1;
        return step;
    }
    if(m[idx]==2){
        int jump=1+mario(m,next,len,2*(idx+1)-1);
        int step=1+mario(m,next,len,idx+1);
        if(jump>step){
            next[idx] = idx + 1;
            return step;
        }
        else{
            next[idx]=2*(idx+1)-1;
            return jump;
        }
    }

}
int main(){
    int next[100]={-1};
    int n;
    scanf("%d",&n);
    int m[n];
    for(int i=0;i<n;i++){
        scanf("%d",&m[i]);
    }
    mario(m,next,n,0);
    int curr=0;
    while(curr<n-1){
        int p = next[curr];
        printf("%d to %d\n", curr + 1, p + 1);
        curr=p;
    }
}
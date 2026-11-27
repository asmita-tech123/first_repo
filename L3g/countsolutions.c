#include <stdio.h>
int main(){
    int a,b,c,d,x,y,z;
    scanf("%d %d %d %d",&a,&b,&c,&d);
    int count=0;
    if(d==0 && a==0 && b==0 && c==0) {
        printf("Infinite");
        return 0;}
    if(d==0) {
        printf("1");
        return 0;
    }
    if(a==0 || b==0 || c==0){
        printf("Infinite");
    }
    for(int x=0;x<=(d/a+1);x++){
        for(int y=0;y<=(d/b +1);y++){
            for(int z=0;z<=(d/c+1);z++){
                if((a*x+b*y+c*z)==d) count++;
            }

        }
    }
    printf("%d",count);
}
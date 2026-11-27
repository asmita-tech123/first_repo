#include <stdio.h>
typedef struct{
    int x;
    int y;
}point;

point* s_rect(point* set,int n){
    int max_x,max_y,min_x,min_y;
    //loop through and fine them!!


    

}
int main(){
    point* set;
    int n;
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        scanf("%d %d",&set[i].x,&set[i].y);
    }
    point* result=s_rect(set,n);
    for(int i=0;i<2;i++){
        printf("%d %d\n",result->x,result->y);
        result++;
    }
}
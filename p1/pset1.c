#include <stdio.h>
int main(){
    /*int x,y,count;
    printf("Give two positive integers x and y:");
    scanf("%d %d",&x,&y);
    if (x<=0 || y<=0){
        printf("Error!\n");
        return 0;
    }
    else{
       int count=1;
       while (count>=1){
        if (y*count < x){
            count=count+1;
        }
        else{
            printf("The number you are looking for is %d \n",y*count);
        }
       }
    } */
   //the following is a better code! than the above
   int x,y,z;
   scanf("%d %d",&x,&y);
   if (x<0 || y<0){
    printf("error\n");
    return 0;
   }
   else{
    int z = (x/y)+1;
    printf("the required number is %d\n", y*z);
    return 0;
   }
}


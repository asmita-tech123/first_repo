#include <stdio.h>
int main(){
    int mark;
    int max=0;
    int sum;
    int sqr;
    printf("Enter a sequence of numbers from 0 - 100 and press -1 to stop:\n");
    int count =0;
    sum=0;
    sqr=0;
    while (1){
        scanf("%d",&mark);
        if (mark != -1){
            if (mark>max){
                max=mark;
            }
            count = count +1;
            sum = sum+mark;
            sqr= sqr+(mark)*(mark);

        }
        else{
            float avgs= (float)sum/count;
            printf ("%d\n", sum);
            printf("average is %.6f\n",avgs);
            printf("standard deviation:%.6f\n",sqrt(((float)sqr/count) -(avgs*avgs) ) );
            printf("The highest of all numbers entered is %d\n",max);
            return 0;
        }

    }
    
}
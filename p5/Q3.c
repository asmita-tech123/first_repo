#include <stdio.h>
//CODE 1: Brute Force..less efficient too..order of n^3
/*int main(){
    int size;
    scanf("%d",&size);
    int a[size];
    for(int i=0;i<size;i++){
        scanf("%d",&a[i]);
    }
    for(int i=0;i<size;i++){
        int count=0;
        for(int j=0;j<i;j++){
            for(int k=i;k<size;k++){
                if(a[j]<a[k]){
                    count++;
                }
                if(count==i*(size-i)){
                    printf("The array is splittable");
                    return 0;
                }

            }
        }
    }
}*/
//CODE 2: little bit more Efficient,order of n^2
/*int main(){
    int min;
    int max;
    int size;
    scanf("%d",&size);
    int a[size];
    for(int i=0;i<size;i++){
        scanf("%d",&a[i]);
    }
    for(int i=0;i<size;i++){
        
        for(int j=0;j<i;j++){
            if(j==0) max=a[0];
            else{
                if(a[j]>max) max=a[j];
            }
        }
        for(int j=i;j<size;j++){
            if(j==i) min=a[i];
            else{
                if(a[j]<min) min=a[j];
            }
        }
        if(max<min) {
            printf("The array is splittable");
            break;
        }

    }
}*/
//CODE 3: This is prolly the best code for this question..order of n
//Thought process: 1) max of the left side must be less than the min number of right side
//                 2) avoid checking all the pairs and decrease the order of the code to linear 
//                 3) here we essentially created two arrays for prefixmax and suffixmin for 
//                    every index l in array to make comparison easyyy
int main(){
    int size;
    scanf("%d",&size);
    int a[size];
    for(int i=0;i<size;i++){
        scanf("%d",&a[i]);
    }
    int prefixmax[size];
    prefixmax[0]=a[0];
    for(int i=1;i<size;i++){
        prefixmax[i]=(a[i]>prefixmax[i-1])? a[i]:prefixmax[i-1];
    }
    int suffixmin[size];
    suffixmin[size-1]=a[size-1];
    for(int j=size-2;j>=0;j--){
        suffixmin[j]=(a[j]<suffixmin[j+1])? a[j]:suffixmin[j+1];
    }
    int splittable=0; //nice flag to check if splittable!!
    for(int l=0;l<size-1;l++){
        if(prefixmax[l]<suffixmin[l+1]){
            splittable=1;
            break;
        }
    }
    if(splittable){
        printf("The array is splittable!");
    }
    else printf("not splittable");
}
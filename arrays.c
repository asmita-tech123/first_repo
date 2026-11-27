#include <stdio.h>
/*int main(){
    int array[5]={1,2,3,4,5}; //ALWAYS give size of array,
    // even if you dont give atleast put square brackets
    for(int i=0;i<5;i++){
        printf("%d\n",array[i]);
    }
}*/
/*int main(){
    int a[6];
    for(int i=0;i<6;i++){ //you can give input as 1 2 3 4 5 6 in the terminal
        scanf("%d",&a[i]);//as the scanf just skips tabs,spaces and new line characters
    }
    for(int i=5;i>=0;i--){
        printf("%d\n",a[i]);
    }
}*/
/*int main(){
    int size,temp;
    printf("Enter the size:");
    scanf("%d",&size);
    int a[size];
    for(int i=0;i<size;i++){
        scanf("%d",&a[i]);
    }
    for(int i=0;i<size/2;i++){ //size/2..or else arrray gets inverted twice!!
        temp=a[i];
        a[i]=a[size-i-1];
        a[size-1-i]=temp;
    }
    for(int i=0;i<size;i++){
        printf("%d ",a[i]);
    }
}*/
/*int main(){
    int size,i;         //if you want to use i  outside for loop..declare it at top
    scanf("%d",&size);  //and do not say int i anymore inside the for loop
    int a[size];
    for(int j=0;j<size;j++){
        scanf("%d",&a[j]);
    }
    for(i=0;i<size-1;i++){
        if(a[i]<a[i+1]){
            continue;
        }
        else{
            printf("Not sorted");
            break;
        }
    }
    if(i==size-1) printf("sorted");
}*/
/*int main(){
    int size,target;
    scanf("%d",&size);
    int a[size];
    for(int i=0;i<size;i++){
        scanf("%d",&a[i]);
    }
    int isfound=0; //solving using flags..smth like binary switches..
    scanf("%d",&target);
    for(int i=0;i<size;i++){
        if(a[i]==target) {
            isfound=1;
            break;}
        else isfound=0;
    }
    if (isfound==1) printf("found");
    else printf("not found");

}*/
/*int main(){
    int size,j;
    scanf("%d",&size);
    int a[size];
    for(int i=0;i<size;i++){
        scanf("%d",&a[i]);
    }
    for(int i=0;i<size;i++){
        int isduplicate=0;  //using flags
        for(j=0;j<size;j++){
            if(i==j) continue; //niceee...dont forget this step btw
            if(a[i]==a[j]){
                isduplicate=1;
                break;
            }
        }
        if(isduplicate==1 && i<j) printf("%d ",a[i]); //imp condition when printing the repeated number
        if(isduplicate==0) printf("%d ",a[i]);
    }
}*/
/*int main() {
    int size, j;
    scanf("%d", &size);
    int a[size];
    for(int i = 0; i < size; i++) {
        scanf("%d", &a[i]);
    }

    for(int i = 0; i < size; i++) {
        // Only look BACKWARD (from 0 to i)
        for(j = 0; j < i; j++) {
            if(a[i] == a[j]) {
                break; // Found this number already! Stop searching.
            }
         }
        
        // NO FLAGS: If it never broke, 'j' will naturally equal 'i'
        if(j == i) {
            printf("%d ", a[i]);
        }
    }
    printf("\n");
    return 0;
}*/
/*int main(){
    int size;
    scanf("%d", &size);
    int a[size];
    for(int i = 0; i < size; i++) {
        scanf("%d", &a[i]);
    }
    if(a[0]>=a[1]) printf("%d ",a[0]);
    for(int i = 1; i < size-1; i++){
        if(a[i]>=a[i-1] && a[i]>=a[i+1]) printf("%d ",a[i]);
    }
    if(a[size-1]>=a[size-2]) printf("%d",a[size-1]);

}*/
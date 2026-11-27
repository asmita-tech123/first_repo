#include <stdio.h>
int main(){
    int size1,size2;
    int index;
    int count=0;
    int j=0;
    scanf("%d",&size1);
    int a[size1];
    for(int i=0;i<size1;i++){
        scanf("%d",&a[i]);
    }
    scanf("%d",&size2); //always scanf size..initialize array..then plug values in array!!!
    int b[size2];
    for(int i=0;i<size2;i++){
        scanf("%d",&b[i]);
    }
    for(int i=0;i<size1;i++){ //to scour each value in A for a match
        if(b[j]==a[i]){
            if(j==0) {
                index=i; //everytime we get b[0] in A index is noted..and j is incremented
        }
        j++;
    }
            if(j==size2){
                count++;
                j=0; //resetting j to zero after finding the subsequence is crucial to continue the search!!
                if(count==1) {
                    printf("B is a minor of A\n");
                    printf("Indices: %d ",index);
            }
                else printf("%d ",index);
                i=index ; //to check the next b[0]!!
        }
}
    if(count>0) printf("\nThe number of subsequences is %d\n",count); //also can use \n like this
    else printf("B is not a minor of A\n");
    }

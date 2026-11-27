#include <stdio.h>
int strspn(const char str1[],const char str2[]){
    int count=0;
    int i=0;
    while(str1[i]){
        int j=0;
        int found=0;
        while(str2[j]){
            if(str2[j]==str1[i]){
                found=1;
                count++;
                break;
            }
            j++;
        }
        if(found==0) return count; // that is if it stops somewhere in middle
        else i++;
    }
    return count; //returns in the case when the strings are exactly the same or when the 1st string is sub of str2
}
int main(){
    char str1[100];
    char str2[100];
    scanf("%s %s",str1,str2);
    printf("%d\n",strspn(str1,str2));
}
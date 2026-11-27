#include <stdio.h>
#include <string.h>
//print the longest substring which repeats atleast twice
/*int main(){
    char str[100];
    scanf("%s",str);
    int n=strlen(str);
    int count=0;
    int found=0;
    for(int len=n-1;len>=2;len--){
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                if(i!=j){
                    if(strncmp(&str[i],&str[j],len)==0) count++;
                }
            }
            if(count>=2){
                found=1;
                for(int k=i;k<len+i;k++){
                    printf("%c",str[k]);
                }
                return 0;
            } 
        }
        
    }
    if(found==0) printf("No repeated substring\n");
}*/
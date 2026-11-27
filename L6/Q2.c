#include <stdio.h>
#include <stdlib.h>

int main() {
    // Write your code here
    int freq[26]={0};
    int key;
    char s[1000]={'\0'};
    int j=0;
    char c;
    while((c=getchar())!='\n'){
        for(int i=0;i<26;i++){
            if(c==i+97) {
                freq[i]++;
                break;
            }    
        }
            s[j]=c;
            j++;
        }
    char l;
    scanf(" %c",&l);
    int max=0;
    for(int i=0;i<26;i++){
        if(freq[i]>=max) max=freq[i];
    }
    for(int i=0;i<26;i++){
        if (freq[i]==max)  key=96+i+1-l;
    }
    int i=0;
    while(s[i]!='\0'){
        if(s[i]<=122 && s[i]>=97){
            if(s[i]-key-96<0) printf("%c",s[i]-key+26);
            else if(s[i]-key-96>26) printf("%c",s[i]-key-26);
            else printf("%c",s[i]-key);
        }
        else printf("%c",s[i]);
        i++;
    }
    printf("\n");
    return 0;
}
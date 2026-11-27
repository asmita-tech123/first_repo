#include <stdio.h>
#include <string.h>
/* For two null-terminated strings s1 and s2, you can use strcmp to find the string that is first in
alphabetical order. The function call strcmp(s1, s2) has the following behaviour.
– Returns 0 if s1 is same as s2
– Returns a negative integer if s1 comes before s2 in alphabetical order
– Returns a positive integer if s1 comes after s2 in alphabetical order
• Recall strcpy(dest, src) that copies the null-terminated string src to dest.
strlen(s): returns the length of a null-terminated string s.
• strncmp(s1, s2, k): returns 0 if the length k substring of s1 starting from s1[0] is equal to
the length k substring of s2 starting from s2[0].*/
int main(){
   int n;
   char words[50][11]; //atomst 10 letters in each word
   scanf("%d",&n);
   for(int i=0;i<n;i++){
    scanf("%s",words[i]);
   }    
   char best[11]; //dest
   int bestcount=0;
   for(int i=0;i<n;i++){
    int count=0;
    for(int j=0;j<n;j++){
        if(strcmp(words[i],words[j])==0) count++;
    }
    if(count>bestcount || count==bestcount && strcmp(words[i],best)==-1){ //imp condition
        strcpy(best,words[i]); //copies words[i] to dest (best)
        bestcount=count;
    }
  }
  printf("%s\n",best);
}
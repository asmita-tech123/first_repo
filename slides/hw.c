#include <stdio.h>
int main(){
  int yr,rno;
  char b1,b2,p;
  printf("Enter your roll no:");
  scanf("%c%c%d%c%d",&b1,&b2,&yr,&p,&rno);
  if (yr==26 && p=='B'){
    if(b1=='C' && b2=='S'){
        printf("Classmate!\n");
       if((rno-1)/10==1){
            printf("You have the same faculty advisor!\n");
        }
        
    }
    else{
        printf("Batchmate!\n");
        return 0;
    }
  }
  else if (yr<26 && p=='B'){
        if (b1=='C' && b2=='S'){
            printf("Senior from CS!\n");
            return 0;
        }
        else{
            printf("Senior from other branches!\n");
        }
    }
  else if(p=='M'){
    printf("from mtech!\n");
    }
  printf("bye");
  return 0;
}

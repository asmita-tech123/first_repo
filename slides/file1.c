#include<stdio.h>

/*int main(){
  char buffer[100];
  fgets(buffer, 100, stdin);
  FILE *fptr = fopen("myfile", "a");
  fputs(buffer, fptr);
  fclose(fptr);
  fptr = fopen("myfile", "r");
  if(!fptr){
    printf("Error opening file\n");
    return 1;
  }
  char buffer2[100];
  while(fgets(buffer2,100,fptr)){
   
     fputs(buffer2, stdout);
  }
  fclose(fptr);
}*/

int main(){
  char buffer[100];
  fgets(buffer, 100, stdin);
  FILE *fptr = fopen("myfile", "w");
  fputs(buffer, fptr);
  fclose(fptr);
  fptr = fopen("myfile", "r");
  if(!fptr){
    printf("Error opening file\n");
  }
  char buffer2[45];
  fgets(buffer, 45, fptr);
  fputs(buffer, stdout);
}
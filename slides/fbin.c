#include<stdio.h>

int main(int argc, char **argv){
  if(argc != 3){
    printf("Parameters incorrect\n");
    return 0;
  }

  FILE *src = fopen(argv[1], "rb");
  if(!src){
    printf("Error opening source file\n");
    return 0;
  }

  FILE *dest = fopen(argv[2], "wb");
  if(!dest){
    printf("Error opening destination file\n");
    return 0;
  }

  char buffer[100];

  int bytesread = 0;

  while(bytesread = fread(buffer, 1, 100, src))
    fwrite(buffer, 1, bytesread, dest);
}
#include <stdio.h>
int main(int argc,char** argv){
    char buffer[100];
    if(argc!=2){
        printf("Error\n");
        return 1;
    }
    FILE *ptr=fopen(argv[1],"rb");
    if(!ptr){
        printf("Error!!\n");
        return 1;
    }
    int bytesread=0;
    while(bytesread=fread(buffer,1,100,ptr)){
        fwrite(buffer,1,bytesread,stdout);
    }
    fclose(ptr);
}
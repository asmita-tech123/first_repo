#include <stdio.h>
int main(int argc,char** argv){
    char buffer[100];
    if(argc!=3){
        printf("Parameters mismatch\n");
        return 1;
    }
    FILE *src=fopen(argv[1],"r");
    if(!src){
        printf("Eroor 1\n");
        return 1;
    }
    FILE* dest=fopen(argv[2],"a");
    if(!dest){
        printf("Eroor 2\n");
        return 1;
    }
    fgets(buffer,100,src);
    fputs(buffer,dest);
    fclose(src);
    fclose(dest);
}
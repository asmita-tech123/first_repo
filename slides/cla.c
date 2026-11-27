#include <stdio.h>
#include <stdlib.h>
/*int main(int argc,char* argv[]){
  printf("Your program has %d command line arguments\n",argc);
    for(int i=1;i<argc;i++){
        printf("%s\n", argv[i]);
    }
    printf("%s\n",argv[0]);
}*/

// a simple calculator using command line arguments!!

int main(int argc,char*argv[]){
    char op=argv[2][0];
    switch (op){
        case '+': printf("%d\n",atoi(argv[1])+atoi(argv[3]));
        break;
        case '-': printf("%d\n",atoi(argv[1])-atoi(argv[3]));
        break;
    }
}
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/*int main(){
    char *names[3];
    char curr[100];
    for(int i=0;i<3;i++){
        scanf("%s",curr);
        names[i]=malloc(strlen(curr)+1); //allocates memeory and assigns a pointer to it and returns it to names[i]
        strcpy(names[i],curr);
    }
    for(int i=0;i<3;i++){
        printf("%c\n",names[i][0]); //prints the 1st character of a string
    }

}*/

// second method ...equivalent to a 2D char matrix

int main(){
    int n;
    scanf("%d",&n);
    char (*names)[20]; //different from char *names[20] where it means that it is an array of 20 pointers
                       // we intend to create a pointer to a  sequence of strings each of size atmost 20
    names=malloc(n*20*sizeof(char)); //create a pointer to a sequence of strings of length atmost 20
    for(int i=0;i<n;i++){
        scanf("%s",names[i]);
    }
    printf("%c\n",names[2][2]);
    printf("%s\n",*(names+1)); //prints the second string entered
}



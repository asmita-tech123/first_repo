#include <stdio.h>
int main(){
    char str[]="hello"; //no need to give length when string itslef is given!!!
    int a[]={1,2,3,4,5}; //no need to  give siz here also
    printf("%d\n",a[2]);
    puts(str);
    printf("%s\n",str);
    int size;
    scanf("%d",&size);
    char st[size];
    scanf("%s",st);
    printf("%s",st);
    
   

}
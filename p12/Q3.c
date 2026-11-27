#include <stdio.h>
#include <string.h>
void sort(char**strings,int n){
    for(int i=0;i<n;i++){
        int min_idx=i;
        char* best_str=strings[i];
        for(int j=i+1;j<n;j++){
            if(strcmp(strings[j],best_str)==-1){
                min_idx=j;
                best_str=strings[j];
            }
        }
       char *temp=strings[i];
       strings[i]=strings[min_idx];
       strings[min_idx]=temp; //swapping pointers and not explicitly copying strings and swapping them
    }
}
int main(){
    char* strings[3]={"you","i","we"};
    sort(strings,3);
    for(int i=0;i<3;i++){
        printf("%s\n",strings[i]);
    }
}
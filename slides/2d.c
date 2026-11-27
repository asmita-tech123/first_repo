#include <stdio.h>
int main(){
    void print(int a[], int r, int c){
for(int i = 0; i < r; i++)
for(int j = 0; j < c; j++)
printf("%d", a[i][j]);
}
int main(){
int a[5][5] = {0};
printf(a, 5, 5); 
}
}

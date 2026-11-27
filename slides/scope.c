#include<stdio.h>

int main(){
  int a = 10;
  {
    a = 11;
    int a = 10;
    printf("%d\n", a);
    a++;
  }
  printf("%d\n", a);
}
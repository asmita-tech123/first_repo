#include <stdio.h>
void count(int n){
  static int num;
  num = n;
  printf("%d\n", num);
  num++;
}

void f(){
  count(10);
}

int main(){
  count(10);
  f();
  f();
  //  printf("%d\n", num);
}
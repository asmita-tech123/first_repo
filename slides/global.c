#include<stdio.h>

int n;

int max(int a[]){
  printf("%p\n", &n);
  int elt = a[0];
  for(int i = 0; i < n; i++)
    elt = (elt > a[i]) ? elt : a[i];
  return elt;
}

int main(){
  int a[100];
  scanf("%d", &n);
  for(int i = 0; i < n; i++)
    scanf("%d", &a[i]);
  printf("%p\n", &n);
  printf("%d\n", max(a));
}

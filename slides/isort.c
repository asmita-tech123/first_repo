#include<stdio.h>

// Learning: this is a function definition.
// The function name is gt, and the function has two int parameters and returns int.
int gt(int a,int b){
  if(a>b) return 1;
  else return 0;
}

// Learning: this is another function definition.
// We can pass either gt or lt as a function pointer to sorting routines.
int lt(int a,int b){
  if(a<b) return 1;
  else return 0;
}

// Learning: swap values at positions i and j in the array.
void swap(int a[], int i, int j){
  int temp = a[i];
  a[i] = a[j];
  a[j] = temp;
}

// Array a[] such that a[1 ... pos -1] is sorted and insert a[pos]
// Learning: ptr is a function pointer parameter.
// Correct form: int (*ptr)(int, int)
// This means "ptr points to a function that takes two ints and returns int".
void insert(int a[], int pos, int len,int (*ptr)(int,int)){
  for(int i = pos - 1; i >= 0; i--){
    // Learning: call the function through the pointer using ptr(a[i+1], a[i])
    // Not: *ptr(a[i+1], a[i]) or int *ptr(...).
    if(ptr(a[i+1],a[i])){ //(*ptr)(a,b) is also valid
      swap(a, i, i+1);
      printf("\t");
      for(int j = 0; j < len; j++){
    printf("%d ", a[j]);
      }
      printf("\n");
    }
    else break;
  }
}

// Learning: alternative insertion method that shifts values while condition holds.
void alt_insert(int a[], int pos, int len,int (*ptr)(int,int)){
  int key = a[pos];
  int i = pos -1;

  // Learning: while the function pointer says "a[i] should move right",
  // we shift the array and keep moving left.
  for(; i >= 0 && ptr(a[i],key); i--){
    a[i+1] = a[i];
    printf("\t");
    for(int j = 0; j < len; j++){
      printf("%d ", a[j]);
    }
    printf("\n");
    
  }
  a[i+1] = key;
}

int main(){
  int n, a[100];
  scanf("%d", &n);
  for(int i = 0; i < n; i++)
    scanf("%d", &a[i]);

  // Learning: function pointer declaration.
  // Write this as: int (*fptr)(int, int);
  // Not: int *fptr(int, int);  // that declares a function returning int*
  int (*fptr)(int ,int);

  // Learning: assign the address of a function to the function pointer.
  // This works because gt and lt both have the same signature:
  // (int, int) -> int
  fptr = lt;

  for(int i = 0; i < n; i++){
    // Learning: pass the function pointer into the algorithm.
    alt_insert(a, i, n,fptr); //passing the name of function pointer 
    printf("Iteration %d: ", i);
    for(int j = 0; j < n; j++)
      printf("%d ", a[j]);
    printf("\n");
  }

  for(int i = 0; i < n; i++)
    printf("%d ", a[i]);

  printf("\n");
}
#include <stdio.h>
#include <stdlib.h>
typedef struct{
    int *arr;
    int size;
}Array;
void initialize(Array,int);
Array initialize2(int);
void initialize3(Array *,int);
int main(){
   // Array a;
    //initialize(a,10); for void!
    Array a=initialize2(10);
   //  for Array init...
 //  Array a;
  // initialize3(&a,5);
   printf("%d\n",a.arr[0]);
   printf("%p",a.arr);
   
}
// now write a function that would set all values to 0
void initialize(Array a,int n){
    a.size=n;
    a.arr=malloc(n*sizeof(int));
    for(int i=0;i<n;i++){
        a.arr[i]=0;
    }
    
}
//NOTE this void function doesnt work!!
// we declared a variable a of type Array and did not initialise it
//so both arr and size hold junk address and value respectively
//now you the pass the Array a "by value" to the void func
//it "gives" a memory address to the copy of the pointer through malloc and initialses 0 there
//after the void func ends the copy of the pointer is destroyed and so you can never know the address
//since you never pass the address to main's pointer..a memory leak is said to happen!!
//you can never access or free the malloc'ed memory
//TO TACKLE THIS CREATE A DUMMY ARRAY VARIABLE IN A NEW FUNCTION
Array initialize2(int n){
    Array temp;
    temp.size=n;
    temp.arr=malloc(n*sizeof(int));
    for(int i=0;i<n;i++){
        temp.arr[i]=0;
    }
    printf("%p\n",temp.arr);
    return temp;
}
//this function solves the problem

//Another method using a pointer the type Array
 
void initialize3(Array *a,int n){
    (*a).size=n;
    //a->size=n;
    a->arr=malloc(n*sizeof(int));
    for(int i=0;i<n;i++){
        a->arr[i]=0;
    }
}

#include <stdio.h>
#include <stdlib.h>
typedef struct{
    int *arr;
    int size;
}Array;
Array assign(Array src){
    Array dest;
    dest.size=src.size;
    dest.arr=malloc(dest.size*4);
    for(int i=0;i<dest.size;i++){
        dest.arr[i]=src.arr[i];
    }
    return dest;

}
int main(){
    Array src;
    src.size=10;
    src.arr=malloc(40);
    src.arr[0]=2;
    Array dest=assign(src); //creates another copy of src ..and both have pointers pointing to diff arrays
    printf("%p\n",src.arr);
    dest.arr[0]=99;
    printf("%d %p %d %d",dest.size,dest.arr,dest.arr[0],src.arr[0]);
}
//Rule of thumb: either return Array or pass a pointer to Array initailly
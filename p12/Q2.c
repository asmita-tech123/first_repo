#include <stdio.h>
#include <stdlib.h>
int* flatten(const int** matrix,int rows,int columns){
    int* arr=malloc(rows*columns*sizeof(int));
    int j = 0;
    for (int r = 0; r < rows; r++) {
        for (int c = 0; c < columns; c++) {
            arr[j++] = matrix[r][c];
        }
    }
    return arr;
}
int main(){
    int mat[3][3]={{1,2,2},{4,5,89},{7,8,9}}; // a regular 2D matrix
    const int *array[3]={mat[0],mat[1],mat[2]}; //as the required arg type is cont int** matrix
    //it means that matrix is a pointer to a pointer to an int which was decayed from an array of pointers to an int
    int *arr=flatten(array,3,3);
    for(int i=0;i<9;i++){
        printf("%d ",arr[i]);
    }
}//int* array[3]={ptr1,ptr2,ptr3}; is int**array;
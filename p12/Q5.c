#include <stdio.h>
#include <stdlib.h>
typedef struct{
 int **matrix;
 int rows;
 int columns;
 } Matrix;
Matrix transpose(const Matrix* mat) {
    Matrix t;
    t.rows = mat->columns;
    t.columns = mat->rows;
    
    // Allocate pointers for the rows of the NEW matrix
    t.matrix = malloc(t.rows * sizeof(int*));
    
    // FIXED: The outer loop must iterate through the rows of the NEW matrix (t.rows)
    for (int i = 0; i < t.rows; i++) {
        // FIXED: Each row must accommodate the columns of the NEW matrix (t.columns)
        t.matrix[i] = malloc(t.columns * sizeof(int));
    }
    
    // Now, run the nested loops to map old coordinates to new coordinates safely
    for (int i = 0; i < mat->rows; i++) {
        for (int j = 0; j < mat->columns; j++) {
            // Your exact logic: map old row 'i' and col 'j' to new row 'j' and col 'i'
            t.matrix[j][i] = mat->matrix[i][j];
        }
    }
    
    return t;
}

int main(){
   
}
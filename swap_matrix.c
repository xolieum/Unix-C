#include <stdio.h>

struct matrix 
{
    int lines;
    int cols;
    float** data;
};
typedef struct matrix matrix_t;

float** new_matrix(int lines, int cols)
{
    float** m = (float**)malloc(lines*sizeof(float*));
    for(int i = 0; i<lines; i++)
    {
        *(m + i) = (float*)malloc(cols*sizeof(float));
    }
    for(int i = 0; i<lines; i++)
    {
        for(int j = 0; j<cols; j++)
        {
            m[i][j] = 0;
        }
    }
    return m;
}

matrix_t swap(matrix_t M1, matrix_t M2){
    matrix_t M;
    M.data = new_matrix(M1.lines, M1.cols);
    if(M1.lines==M2.lines && M1.cols==M2.cols){
        for(int i; i<M1.lines; i++){
            for(int j; j<M1.cols; j++){
                M.data[i][j]=M1.data[i][j];
                M1.data[i][j]=M2.data[i][j];
            }
        }
        for(int i; i<M1.lines; i++){
            for(int j; j<M1.cols; j++){
                M2.data[i][j]=M.data[i][j];
            }
        }
        return M1, M2;
    }
}
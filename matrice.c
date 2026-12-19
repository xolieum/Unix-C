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

float get_matrix_value(matrix_t m, int line_index, int col_index){
    printf("Valeure de la position %d e ligne, %d e colonne : %f", line_index+1, col_index+1, m.data[line_index][col_index]);
    return m.data[line_index][col_index];
}

void disp_matrix(matrix_t m){
    for(int i; i<m.lines; i++){
        for(int j; j<m.cols; j++){
            printf("%f" , m.data[i][j]);
        }
        printf("\n");
    }
}

float** set_matrix_value(matrix_t m,float new_val, int line_index, int col_index){
    m.data[line_index][col_index]=new_val;
    return m.data;
}

matrix_t add_matrix(matrix_t M1, matrix_t M2){
    matrix_t M;
    M.data = new_matrix(M1.lines, M1.cols);
    if(M1.cols == M2.cols && M1.lines == M2.lines){
        for(int i; i<M1.lines; i++){
            for(int j; j<M1.lines; j++){
                M.data[i][j]=M1.data[i][j]+M2.data[i][j];
            }
        }
        return M;
    }
}

matrix_t mult_matrix(matrix_t M1, matrix_t M2){
    matrix_t M;
    M.data = new_matrix(M1.lines, M1.cols);
    if(M1.lines == M2.cols){
        for(int i; i<M1.lines; i++){
            for(int j; j<M1.cols; j++){
                for(int k; k<M1.lines; k++)
                    M.data[i][j]=M1.data[i][j+k]+M2.data[j+k][i];
            }
        }
        return M;
    }
}


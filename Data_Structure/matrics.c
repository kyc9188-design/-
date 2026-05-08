/*#include <stdio.h>
#define POWS   3
#define COLS   3
void print_mat(int m[POWS][COLS], char *str)
{
    printf("%s\n", str);
    for (int i = 0; i < POWS; i++) {
        for (int j = 0; j < COLS; j++) {
            printf("%3d ", m[i][j]);
        }
        printf("\n");
    }
}
void transpose_at(int m[POWS][COLS])
{
    int temp;
    for (int i = 0; i < POWS; i++) {
        for (int j = i + 1; j < COLS; j++) {
            int temp = m[i][j];
            m[i][j] = m[j][i];
            m[j][i] = temp;
        }
    }
}
int main(void)
{
    int mat[POWS][COLS] = {
        {4,0,1},
        {1,6,5},
        {7,3,6}
    };
    print_mat(mat,"원래행렬");
    transpose_mat(mat);
    print_mat(mat,"전치행렬");
}*/
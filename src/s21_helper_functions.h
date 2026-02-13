#ifndef S21_HELPER_FUNCTIONS
#define S21_HELPER_FUNCTIONS

#include "s21_matrix.h"

int s21_is_valid(matrix_t *A);
int s21_is_square_matrix(matrix_t *A);
int s21_are_matrixes_same_size(matrix_t *A, matrix_t *B);
int s21_get_minor_matrix(matrix_t A, int curRow, int curColumn,
                         matrix_t *result);
#endif  // S21_HELPER_FUNCTIONS
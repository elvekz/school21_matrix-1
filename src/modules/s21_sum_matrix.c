#include "../s21_helper_functions.h"
#include "../s21_matrix.h"

int s21_sum_matrix(matrix_t *A, matrix_t *B, matrix_t *result) {
  int error = OK;
  if (!s21_is_valid(A) || !s21_is_valid(B) || result == NULL) {
    error = INCORRECT_MATRIX;
  } else {
    if (s21_are_matrixes_same_size(A, B) &&
        s21_create_matrix(A->rows, A->columns, result) == OK) {
      for (int i = 0; i < A->rows; i++) {
        for (int j = 0; j < A->columns; j++) {
          result->matrix[i][j] = A->matrix[i][j] + B->matrix[i][j];
        }
      }
    } else {
      error = CALCULATION_ERROR;
    }
  }

  return error;
}